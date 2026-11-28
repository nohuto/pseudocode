/*
 * XREFs of _lambda_0171a4eded2fb56de27012019a6b6dc2_::operator() @ 0x1800EAA94
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800EA5E0 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x1800D70B0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall lambda_0171a4eded2fb56de27012019a6b6dc2_::operator()(__int64 a1)
{
  int v2; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(*(_QWORD *)a1 + 1393LL) )
    return 0LL;
  v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
         (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1416LL),
         *(HWND *)(*(_QWORD *)a1 + 1288LL),
         1);
  if ( v2 < 0 )
  {
    v4 = 4012LL;
  }
  else
  {
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1416LL),
           *(HWND *)(*(_QWORD *)a1 + 1296LL),
           1);
    if ( v2 < 0 )
    {
      v4 = 4013LL;
    }
    else
    {
      v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
             (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1416LL),
             *(HWND *)(*(_QWORD *)a1 + 1304LL),
             1);
      if ( v2 >= 0 )
      {
        SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1296LL), L"Explorer", 0LL);
        SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1304LL), L"Explorer", 0LL);
        return 0LL;
      }
      v4 = 4014LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
