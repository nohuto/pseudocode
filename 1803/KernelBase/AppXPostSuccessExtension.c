/*
 * XREFs of AppXPostSuccessExtension @ 0x180023930
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtectedProcess@@YAHPEAX@Z @ 0x1800239F0 (-IsProtectedProcess@@YAHPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     DuplicateHandle @ 0x18002A310 (DuplicateHandle.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     SetEvent @ 0x1800543B0 (SetEvent.c)
 */

__int64 __fastcall AppXPostSuccessExtension(HANDLE ProcessHandle, __int64 a2)
{
  int v3; // esi
  void *v4; // rcx
  void *v6; // rcx
  signed int LastError; // ebx
  DWORD v9; // eax
  ULONG_PTR ViewSize; // [rsp+68h] [rbp+10h] BYREF

  v3 = 0;
  v4 = *(void **)(a2 + 16);
  if ( v4 )
  {
    Common::GlobalHeap::Free(v4);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 64) )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
    if ( (unsigned int)IsProtectedProcess(ProcessHandle)
      || (v6 = *(void **)(a2 + 64),
          ViewSize = 0LL,
          v3 = NtMapViewOfSection(v6, ProcessHandle, (PVOID *)(a2 + 80), 0LL, 0LL, 0LL, &ViewSize, ViewUnmap, 0, 2u),
          v3 >= 0) )
    {
      NtClose(*(HANDLE *)(a2 + 64));
      *(_QWORD *)(a2 + 64) = 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 40) )
  {
    if ( !DuplicateHandle(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            ProcessHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            (LPHANDLE)(a2 + 48),
            0,
            0,
            2u) )
    {
      LastError = GetLastError();
      v9 = GetLastError();
      v3 = v9;
      if ( LastError > 0 )
        v3 = (unsigned __int16)v9 | 0xC0070000;
    }
    SetEvent(*(HANDLE *)(a2 + 40));
  }
  return (unsigned int)v3;
}
