/*
 * XREFs of CallNamedPipeW @ 0x180088770
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     SetNamedPipeHandleState @ 0x1800756B0 (SetNamedPipeHandleState.c)
 *     WaitNamedPipeW @ 0x180076A80 (WaitNamedPipeW.c)
 *     TransactNamedPipe @ 0x180076D20 (TransactNamedPipe.c)
 */

BOOL __stdcall CallNamedPipeW(
        LPCWSTR lpNamedPipeName,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesRead,
        DWORD nTimeOut)
{
  __int64 v7; // r14
  bool v8; // si
  char v11; // r15
  __int64 v12; // rbx
  HANDLE FileW; // rax
  void *v14; // rdi
  BOOL v15; // ebx
  DWORD Mode[18]; // [rsp+40h] [rbp-48h] BYREF

  LODWORD(v7) = 0;
  Mode[0] = 2;
  v8 = 0;
  if ( nTimeOut - 1 <= 0xFFFFFFFD )
  {
    v12 = MEMORY[0x7FFE0008];
    v11 = 1;
  }
  else
  {
    v11 = 0;
    v12 = 0LL;
  }
  while ( 1 )
  {
    FileW = CreateFileW(lpNamedPipeName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
    v14 = FileW;
    if ( FileW != (HANDLE)-1LL )
      break;
    if ( v8 || GetLastError() != 231 )
      return 0;
    WaitNamedPipeW(lpNamedPipeName, nTimeOut - v7);
    if ( v11 )
    {
      v7 = (MEMORY[0x7FFE0008] - v12) / 10000;
      v8 = (unsigned int)v7 >= nTimeOut;
    }
    if ( !nTimeOut )
      v8 = 1;
  }
  v15 = SetNamedPipeHandleState(FileW, Mode, 0LL, 0LL);
  if ( v15 )
    v15 = TransactNamedPipe(v14, lpInBuffer, nInBufferSize, lpOutBuffer, nOutBufferSize, lpBytesRead, 0LL);
  CloseHandle(v14);
  return v15;
}
