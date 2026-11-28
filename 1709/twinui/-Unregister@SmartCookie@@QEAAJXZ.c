/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C
 * Callers:
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x18004D3E0 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1801E1BD0 (--1SmartCookie@@QEAA@XZ.c)
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x1801E3544 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801E3620 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180239270 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x18024BC40 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x180284DD0 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?UnsubscribeFromServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802AABB0 (-UnsubscribeFromServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180395FC0 (-UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@SurfaceHubPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803E2650 (-UnsubscribeFromServices@SurfaceHubPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Destroy@ScreenManager@@UEAAJXZ @ 0x1804263C0 (-Destroy@ScreenManager@@UEAAJXZ.c)
 *     ?BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18042D8C0 (-BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z @ 0x18042E550 (-Hide@WindowArrangementView@@UEAAX_N@Z.c)
 *     ?SetSite@WindowArrangementView@@UEAAJPEAUIUnknown@@@Z @ 0x18042FB20 (-SetSite@WindowArrangementView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Shutdown@VirtualDesktopAcessibility@@UEAAXXZ @ 0x18044C7D0 (-Shutdown@VirtualDesktopAcessibility@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180020D40 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *Impl; // rcx
  HRESULT v4; // eax
  _BOOL8 v5; // rdx
  unsigned int v6; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int m_cookie; // [rsp+50h] [rbp+8h] BYREF

  if ( !this->m_cookie )
    return 2147947423LL;
  m_cookie = this->m_cookie;
  Impl = this->m_unregisterFunction._Impl;
  if ( !Impl )
    __fastfail(7u);
  v4 = Impl->_Do_call(Impl, &m_cookie);
  v6 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x3Au, "shell\\inc\\smartcookie.h", v4);
  this->m_cookie = 0;
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    &this->m_unregisterFunction,
    v5);
  this->m_unregisterFunction._Impl = 0LL;
  return v6;
}
