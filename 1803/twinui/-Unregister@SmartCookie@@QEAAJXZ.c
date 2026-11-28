/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ @ 0x180127C90
 * Callers:
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x1800219E0 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x180126A30 (--1CompactOverlayManager@@UEAA@XZ.c)
 *     ??1FullscreenEventListener@@UEAA@XZ @ 0x180126B84 (--1FullscreenEventListener@@UEAA@XZ.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x180126C48 (--1SmartCookie@@QEAA@XZ.c)
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x180127C68 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180127D40 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x180189970 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180189BB0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1801A152C (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801A173C (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x1801E5E80 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E7330 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x1802E057C (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
 *     ?UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802E1800 (-UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1VirtualDesktopAcessibility@@UEAA@XZ @ 0x18038D000 (--1VirtualDesktopAcessibility@@UEAA@XZ.c)
 *     ?Shutdown@VirtualDesktopAcessibility@@UEAAXXZ @ 0x18038D4C0 (-Shutdown@VirtualDesktopAcessibility@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x180375C68 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 28) )
    return 2147947423LL;
  v7 = *((_DWORD *)this + 28);
  v3 = *((_QWORD *)this + 13);
  if ( !v3 )
    __fastfail(7u);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 16LL))(v3, &v7);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      58LL,
      (__int64)"shell\\inc\\smartcookie.h",
      (const char *)(unsigned int)v4);
  *((_DWORD *)this + 28) = 0;
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(this);
  *((_QWORD *)this + 13) = 0LL;
  return v5;
}
