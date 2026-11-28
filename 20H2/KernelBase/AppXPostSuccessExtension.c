/*
 * XREFs of AppXPostSuccessExtension @ 0x1800828E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     GetCurrentProcess @ 0x18003CBE0 (GetCurrentProcess.c)
 *     SetEvent @ 0x180054E90 (SetEvent.c)
 *     DuplicateHandle @ 0x180066B20 (DuplicateHandle.c)
 *     ?IsProtectedProcess@@YAHPEAX@Z @ 0x1800829CC (-IsProtectedProcess@@YAHPEAX@Z.c)
 */

__int64 __fastcall AppXPostSuccessExtension(void *a1, __int64 a2)
{
  void *v3; // rcx
  int LastError; // esi
  void *v6; // rcx
  HANDLE CurrentProcess; // rbx
  HANDLE v9; // rax
  ULONG_PTR ViewSize; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(void **)(a2 + 8);
  LastError = 0;
  if ( v3 )
  {
    Common::GlobalHeap::Free(v3);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 56) )
  {
    *(_QWORD *)(a2 + 72) = 0LL;
    if ( (unsigned int)IsProtectedProcess(a1) )
      goto LABEL_8;
    v6 = *(void **)(a2 + 56);
    ViewSize = 0LL;
    LastError = NtMapViewOfSection(v6, a1, (PVOID *)(a2 + 72), 0LL, 0LL, 0LL, &ViewSize, ViewUnmap, 0, 2u);
    if ( LastError == -1073741790 )
    {
      LastError = 0;
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    if ( LastError >= 0 )
    {
LABEL_8:
      NtClose(*(HANDLE *)(a2 + 56));
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 32) )
  {
    CurrentProcess = GetCurrentProcess();
    v9 = GetCurrentProcess();
    if ( !DuplicateHandle(v9, a1, CurrentProcess, (LPHANDLE)(a2 + 40), 0, 0, 2u) )
    {
      if ( (int)GetLastError() > 0 )
        LastError = (unsigned __int16)GetLastError() | 0xC0070000;
      else
        LastError = GetLastError();
    }
    SetEvent(*(HANDLE *)(a2 + 32));
  }
  return (unsigned int)LastError;
}
