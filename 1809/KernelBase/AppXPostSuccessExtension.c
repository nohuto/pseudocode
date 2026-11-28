/*
 * XREFs of AppXPostSuccessExtension @ 0x18007C020
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     SetEvent @ 0x18005CA20 (SetEvent.c)
 *     DuplicateHandle @ 0x180060710 (DuplicateHandle.c)
 *     ?IsProtectedProcess@@YAHPEAX@Z @ 0x18007C0FC (-IsProtectedProcess@@YAHPEAX@Z.c)
 */

__int64 __fastcall AppXPostSuccessExtension(HANDLE ProcessHandle, __int64 a2)
{
  int v3; // edi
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
    if ( (unsigned int)IsProtectedProcess(ProcessHandle) )
      goto LABEL_8;
    v6 = *(void **)(a2 + 64);
    ViewSize = 0LL;
    v3 = NtMapViewOfSection(v6, ProcessHandle, (PVOID *)(a2 + 80), 0LL, 0LL, 0LL, &ViewSize, ViewUnmap, 0, 2u);
    if ( v3 == -1073741790 )
    {
      v3 = 0;
      *(_QWORD *)(a2 + 80) = 5LL;
    }
    if ( v3 >= 0 )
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
      v3 = v9;
      if ( LastError > 0 )
        v3 = (unsigned __int16)v9 | 0xC0070000;
    }
    SetEvent(*(HANDLE *)(a2 + 40));
  }
  return (unsigned int)v3;
}
