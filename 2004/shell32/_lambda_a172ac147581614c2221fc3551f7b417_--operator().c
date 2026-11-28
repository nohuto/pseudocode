/*
 * XREFs of _lambda_a172ac147581614c2221fc3551f7b417_::operator() @ 0x18011DA04
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180034DDC (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800338F8 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z @ 0x1800B7B40 (-IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x1800D70B0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800F1D80 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a172ac147581614c2221fc3551f7b417_::operator()(HWND **a1)
{
  int (__fastcall ***v2)(_QWORD, _QWORD, _QWORD); // rcx
  int (__fastcall **v3)(_QWORD, GUID *, struct IShellFolder **); // rax
  char v4; // di
  bool v5; // si
  char v6; // cl
  int v7; // eax
  unsigned int v8; // ebx
  struct IShellFolder *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))(*a1)[67];
  v3 = (int (__fastcall **)(_QWORD, GUID *, struct IShellFolder **))*v2;
  v10 = 0LL;
  if ( (*v3)(v2, &GUID_000214e6_0000_0000_c000_000000000046, &v10) >= 0 )
  {
    v4 = DoesNamespaceRequireLightMode(v10);
    v5 = IsRibbonVisible((IUnknown *)(*a1)[69]);
    if ( (unsigned __int8)IsDarkModeAllowedForApp() )
    {
      v6 = v4;
      if ( v5 )
        v6 = 0;
    }
    else
    {
      v6 = 1;
    }
    *((_BYTE *)*a1 + 1472) = v6;
  }
  if ( *((_BYTE *)*a1 + 1472)
    || (v7 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(*a1 + 180), *a1[1], 1),
        v8 = v7,
        v7 >= 0) )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57C,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v7);
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&v10);
  return v8;
}
