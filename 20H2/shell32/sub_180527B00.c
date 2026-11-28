/*
 * XREFs of sub_180527B00 @ 0x180527B00
 * Callers:
 *     sub_1804CC50C @ 0x1804CC50C (sub_1804CC50C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180527654 @ 0x180527654 (sub_180527654.c)
 */

void __fastcall sub_180527B00(_QWORD *lpMem)
{
  _SLIST_ENTRY *v1; // rdx
  void (__fastcall *v3)(_QWORD); // rax
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    v1 = (_SLIST_ENTRY *)lpMem[1];
    if ( v1 )
    {
      if ( *(_DWORD *)lpMem )
      {
        InterlockedPushEntrySList(qword_1806DA360, v1);
      }
      else
      {
        v3 = (void (__fastcall *)(_QWORD))sub_180527654();
        if ( v3 )
          v3(lpMem[1]);
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
