/*
 * XREFs of ?_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z @ 0x180310734
 * Callers:
 *     ?_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ @ 0x180311C40 (-_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?WaitForHomeGroupMachineToWake@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18045BE74 (-WaitForHomeGroupMachineToWake@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_DisplayWaitFlyout(CPublishedItemsFolder *this, const unsigned __int16 *a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  HWND v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = IUnknown_QueryService(
         *((IUnknown **)this + 21),
         (const GUID *const)&SID_ImmersiveHWNDProvider,
         &GUID_00000114_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v7);
    if ( v4 >= 0 )
      v4 = WaitForHomeGroupMachineToWake(v7, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 23), a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
