/*
 * XREFs of _lambda_28c7b18974f4074d49972f59621c96f9_::operator() @ 0x180112D3C
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800B868C (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x18004D22C (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z @ 0x18004FA28 (-IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800DB610 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_28c7b18974f4074d49972f59621c96f9_::operator()(HWND **a1)
{
  HWND *v1; // rax
  char v3; // di
  bool v4; // si
  char v5; // cl
  int v6; // eax
  unsigned int v7; // ebx
  struct IShellFolder *v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *a1;
  v9 = 0LL;
  if ( (**(__int64 (__fastcall ***)(HWND, GUID *, struct IShellFolder **))v1[67])(
         v1[67],
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v9) >= 0 )
  {
    v3 = DoesNamespaceRequireLightMode(v9);
    v4 = IsRibbonVisible((IUnknown *)(*a1)[69]);
    if ( (unsigned __int8)IsDarkModeAllowedForApp() )
    {
      v5 = v3;
      if ( v4 )
        v5 = 0;
    }
    else
    {
      v5 = 1;
    }
    *((_BYTE *)*a1 + 1472) = v5;
  }
  if ( *((_BYTE *)*a1 + 1472)
    || (v6 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(*a1 + 180), *a1[1], 1),
        v7 = v6,
        v6 >= 0) )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57C,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  return v7;
}
