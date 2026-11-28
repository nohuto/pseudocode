/*
 * XREFs of AppXPostSuccessExtension @ 0x18007B5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     DuplicateHandle @ 0x180053DD0 (DuplicateHandle.c)
 *     SetEvent @ 0x180063780 (SetEvent.c)
 *     ?IsProtectedProcess@@YAHPEAX@Z @ 0x18007B6A0 (-IsProtectedProcess@@YAHPEAX@Z.c)
 */

__int64 __fastcall AppXPostSuccessExtension(HANDLE ProcessHandle, __int64 a2)
{
  void *v3; // rcx
  int v5; // edi
  void *v6; // rcx
  signed int LastError; // ebx
  DWORD v9; // eax
  ULONG_PTR ViewSize; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(void **)(a2 + 16);
  v5 = 0;
  if ( v3 )
  {
    Common::GlobalHeap::Free(v3);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 64) )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
    if ( (unsigned int)IsProtectedProcess(ProcessHandle) )
      goto LABEL_8;
    v6 = *(void **)(a2 + 64);
    ViewSize = 0LL;
    v5 = NtMapViewOfSection(v6, ProcessHandle, (PVOID *)(a2 + 80), 0LL, 0LL, 0LL, &ViewSize, ViewUnmap, 0, 2u);
    if ( v5 == -1073741790 )
    {
      v5 = 0;
      *(_QWORD *)(a2 + 80) = 0LL;
    }
    if ( v5 >= 0 )
    {
LABEL_8:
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
      v5 = v9;
      if ( LastError > 0 )
        v5 = (unsigned __int16)v9 | 0xC0070000;
    }
    SetEvent(*(HANDLE *)(a2 + 40));
  }
  return (unsigned int)v5;
}
