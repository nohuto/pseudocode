/*
 * XREFs of ?s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z @ 0x18051A1A4
 * Callers:
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18051A13C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotifySubclassWndProc::s_DestroyRegisterData(LPVOID *a1, void *a2)
{
  if ( a1 )
  {
    CoTaskMemFree(*a1);
    if ( a2 )
      (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)a2 + 16LL))(a2, a1[2]);
  }
  return 1LL;
}
