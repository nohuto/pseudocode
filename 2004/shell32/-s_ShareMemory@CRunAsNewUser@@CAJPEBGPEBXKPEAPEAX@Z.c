/*
 * XREFs of ?s_ShareMemory@CRunAsNewUser@@CAJPEBGPEBXKPEAPEAX@Z @ 0x1801BC298
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x1801BC120 (-s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 */

__int64 __fastcall CRunAsNewUser::s_ShareMemory(const unsigned __int16 *a1, const void *a2, __int64 a3, void **a4)
{
  unsigned int Error; // ebx
  HANDLE FileMappingW; // rax
  void *v8; // rdi
  void *v9; // rax
  const void *v10; // rsi

  Error = 0;
  *a4 = 0LL;
  FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 4u, 0, 0xC80u, a1);
  v8 = FileMappingW;
  if ( FileMappingW )
  {
    v9 = MapViewOfFile(FileMappingW, 2u, 0, 0, 0xC80uLL);
    v10 = v9;
    if ( v9 )
    {
      memcpy_0(v9, a2, 0xC80uLL);
      UnmapViewOfFile(v10);
      *a4 = v8;
    }
    else
    {
      Error = ResultFromKnownLastError();
      CloseHandle(v8);
    }
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
