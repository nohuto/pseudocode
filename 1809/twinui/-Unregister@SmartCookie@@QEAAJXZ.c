/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ @ 0x180179534
 * Callers:
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x1800811B0 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x180178938 (--1CompactOverlayManager@@UEAA@XZ.c)
 *     ??1FullscreenEventListener@@UEAA@XZ @ 0x180178ABC (--1FullscreenEventListener@@UEAA@XZ.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x180178B54 (--1SmartCookie@@QEAA@XZ.c)
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x180179508 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801795E0 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x1801E3A44 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1801E3CC0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1801F9CCC (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F9E9C (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18025A91C (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18025BD10 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ??1QuietHoursService@@UEAA@XZ @ 0x18033FD44 (--1QuietHoursService@@UEAA@XZ.c)
 *     ?UnsubscribeFromMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x180340C60 (-UnsubscribeFromMonitorEvents@QuietHoursService@@AEAAJXZ.c)
 *     ?UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180340CD0 (-UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x1803427F0 (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
 *     ?UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180342FB0 (-UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180064E78 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 28) )
    return 2147947423LL;
  v8 = *((_DWORD *)this + 28);
  v3 = *((_QWORD *)this + 13);
  if ( !v3 )
    __fastfail(7u);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 16LL))(v3, &v8);
  v6 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"shell\\inc\\smartcookie.h",
      (const char *)(unsigned int)v4);
  *((_DWORD *)this + 28) = 0;
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)this,
    v5);
  *((_QWORD *)this + 13) = 0LL;
  return v6;
}
