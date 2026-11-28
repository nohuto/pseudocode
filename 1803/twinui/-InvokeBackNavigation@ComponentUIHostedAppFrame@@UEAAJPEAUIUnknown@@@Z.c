/*
 * XREFs of ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z @ 0x1802AA7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800974D8 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::InvokeBackNavigation(
        ComponentUIHostedAppFrame *this,
        struct IUnknown *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v15; // [rsp+50h] [rbp+20h] BYREF
  __int64 v16; // [rsp+60h] [rbp+30h] BYREF

  if ( *((_QWORD *)this + 13) )
  {
    v16 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           &GUID_49a4b96a_169e_4d7f_8070_91ac8360ff5e,
           &v16);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5663LL,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v5);
      v6 = v4;
      v7 = 313LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)v6);
LABEL_15:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v16);
      return v4;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v16 + 24LL))(v16, a2);
    v4 = v8;
    if ( v8 < 0 )
    {
      v6 = (unsigned int)v8;
      v7 = 314LL;
      goto LABEL_7;
    }
    v15 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           &v15);
    v4 = v9;
    if ( v9 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 136LL))(v15);
      v4 = v12;
      if ( v12 >= 0 )
      {
        v4 = 0;
        goto LABEL_14;
      }
      v10 = (unsigned int)v12;
      v11 = 317LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5663LL,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v9);
      v10 = v4;
      v11 = 316LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)v10);
LABEL_14:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v15);
    goto LABEL_15;
  }
  v4 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    310LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)0x80070490LL);
  return v4;
}
