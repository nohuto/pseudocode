/*
 * XREFs of K32GetModuleFileNameExW @ 0x18005C570
 * Callers:
 *     K32GetModuleFileNameExA @ 0x1800D8E70 (K32GetModuleFileNameExA.c)
 * Callees:
 *     FindModule @ 0x18005C720 (FindModule.c)
 *     ReadProcessMemory @ 0x18005CDA0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

DWORD __stdcall K32GetModuleFileNameExW(HANDLE hProcess, HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  DWORD v4; // ebx
  DWORD v7; // r14d
  unsigned int v8; // r14d
  unsigned int v9; // eax
  __int64 v10; // rdi
  unsigned int v11; // eax
  const void **Heap; // rdi
  int InformationProcess; // eax
  __int64 v15; // rsi
  unsigned int v16; // eax
  ULONG v17; // ecx
  ULONG v18; // eax
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 v20; // [rsp+88h] [rbp-80h]
  LPCVOID lpBaseAddress; // [rsp+90h] [rbp-78h]

  v4 = 0;
  if ( !nSize )
  {
    v17 = RtlNtStatusToDosError(-1073741789);
LABEL_25:
    RtlSetLastWin32Error(v17);
    return 0;
  }
  v7 = 0x7FFF;
  if ( nSize <= 0x7FFF )
    v7 = nSize;
  if ( hModule )
  {
    if ( (unsigned int)FindModule(hProcess) )
    {
      v8 = 2 * v7;
      v9 = v8;
      if ( v8 >= (unsigned int)v20 + 2 )
        v9 = v20 + 2;
      v10 = v9;
      if ( ReadProcessMemory(hProcess, lpBaseAddress, lpFilename, v9, 0LL) )
      {
        v11 = v10 - 2;
        if ( v10 != v20 + 2LL )
          v11 = v10;
        if ( v11 >= v8 )
          lpFilename[((unsigned __int64)v8 >> 1) - 1] = 0;
        else
          lpFilename[(unsigned __int64)v11 >> 1] = 0;
        return v11 >> 1;
      }
    }
    return 0;
  }
  ReturnLength[0] = 2 * v7;
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 16LL);
  if ( !Heap )
  {
LABEL_24:
    v17 = 8;
    goto LABEL_25;
  }
  InformationProcess = NtQueryInformationProcess(
                         hProcess,
                         ProcessImageFileNameWin32,
                         Heap,
                         ReturnLength[0] + 16,
                         ReturnLength);
  if ( InformationProcess == -1073741820 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ReturnLength[0]);
    if ( Heap )
    {
      InformationProcess = NtQueryInformationProcess(
                             hProcess,
                             ProcessImageFileNameWin32,
                             Heap,
                             ReturnLength[0],
                             ReturnLength);
      goto LABEL_16;
    }
    goto LABEL_24;
  }
LABEL_16:
  if ( InformationProcess < 0 )
  {
    v18 = RtlNtStatusToDosError(InformationProcess);
    RtlSetLastWin32Error(v18);
  }
  else
  {
    v15 = v7 - 1;
    v16 = *(unsigned __int16 *)Heap >> 1;
    if ( v16 < v7 )
      v15 = v16;
    if ( (_DWORD)v15 )
      memcpy_0(lpFilename, Heap[1], 2LL * (unsigned int)v15);
    lpFilename[v15] = 0;
    v4 = v15;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v4;
}
