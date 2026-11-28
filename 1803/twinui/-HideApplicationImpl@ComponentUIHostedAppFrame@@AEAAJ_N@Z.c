/*
 * XREFs of ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x1802AA61C
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1802A9A34 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1802AA178 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z @ 0x1802AA610 (-HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800974D8 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x1802AB6E0 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::HideApplicationImpl(ComponentUIHostedAppFrame *this, char a2)
{
  int v4; // eax
  unsigned int v5; // esi
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
  {
    if ( !*((_BYTE *)this + 200) )
    {
LABEL_11:
      if ( *((_QWORD *)this + 18) )
      {
        wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete((char *)this + 144);
        *((_QWORD *)this + 18) = 0LL;
      }
      goto LABEL_13;
    }
    ShowWindow(*((HWND *)this + 15), 0);
    SetParent(*((HWND *)this + 15), 0LL);
  }
  if ( *((_QWORD *)this + 22) )
  {
    v9 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 22) + 24LL))(
           *((_QWORD *)this + 22),
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           &v9);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5663LL,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v4);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        346LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)v5);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v9);
      return v5;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, 0LL);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        347LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v7);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v9);
  }
  if ( !a2 )
    goto LABEL_11;
LABEL_13:
  *((_BYTE *)this + 200) = 0;
  return 0LL;
}
