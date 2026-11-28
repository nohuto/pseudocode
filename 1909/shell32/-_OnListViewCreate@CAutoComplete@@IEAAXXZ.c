/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800D2CC0
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D35EC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005C820 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SetWindowSubclass @ 0x180078580 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x1800C1C28 (SHFusionCreateWindowEx.c)
 *     _lambda_46849123c9c2f4cb6cec2bb232dac491_::operator() @ 0x1800D2FAC (_lambda_46849123c9c2f4cb6cec2bb232dac491_--operator().c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800D4A24 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800D5084 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  HWND v3; // rcx
  HWND v4; // rax
  __int64 v5; // rcx
  bool v6; // dl
  int v7; // eax
  struct DiagnosticsInfo *v8; // [rsp+20h] [rbp-69h]
  int v9; // [rsp+38h] [rbp-51h]
  HWND v10; // [rsp+40h] [rbp-49h]
  HINSTANCE v11; // [rsp+50h] [rbp-39h]
  CAutoComplete *v12; // [rsp+60h] [rbp-29h] BYREF
  int v13[2]; // [rsp+68h] [rbp-21h] BYREF
  int v14; // [rsp+74h] [rbp-15h]
  unsigned int v15[2]; // [rsp+78h] [rbp-11h] BYREF
  const char *v16; // [rsp+80h] [rbp-9h]
  const char *v17; // [rsp+88h] [rbp-1h]
  __int16 v18; // [rsp+90h] [rbp+7h]
  LPARAM lParam; // [rsp+98h] [rbp+Fh] BYREF
  int v20; // [rsp+A0h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  Window = SHFusionCreateWindowEx(
             0,
             L"SysListView32",
             L"Internet Explorer",
             0x54005405u,
             0,
             0,
             30000,
             30000,
             *((HWND *)this + 160),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 161) = Window;
  if ( Window )
  {
    if ( *((_BYTE *)this + 1393) )
    {
      SendMessageW(Window, 0x1001u, 0LL, *((unsigned int *)this + 349));
      Window = (HWND)*((_QWORD *)this + 161);
    }
    if ( SetPropW(Window, L"CAutoComplete_This", this) )
      *((_QWORD *)this + 146) = SetWindowLongPtrW(*((HWND *)this + 161), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    SendMessageW(*((HWND *)this + 161), 0x1036u, 0LL, 65640LL);
    v3 = (HWND)*((_QWORD *)this + 161);
    lParam = 3LL;
    v20 = 30000;
    SendMessageW(v3, 0x1061u, 0LL, (LPARAM)&lParam);
    v11 = g_hinst;
    v10 = (HWND)*((_QWORD *)this + 160);
    v9 = *((_DWORD *)this + 341);
    *((_QWORD *)this + 164) = 0LL;
    *((_QWORD *)this + 162) = SHFusionCreateWindowEx(
                                0,
                                L"ScrollBar",
                                0LL,
                                0x40000005u,
                                0,
                                0,
                                20,
                                v9,
                                v10,
                                0LL,
                                v11,
                                0LL);
    v4 = SHFusionCreateWindowEx(
           0,
           L"ScrollBar",
           0LL,
           0x5000000Cu,
           0,
           0,
           20,
           *((_DWORD *)this + 341),
           *((HWND *)this + 160),
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)this + 163) = v4;
    if ( v4 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      *(_QWORD *)v15 = retaddr;
      v16 = "shell\\shell32\\autocomp.cpp";
      v17 = "AutoComp_ScrollInit";
      v18 = 4008;
      v12 = this;
      wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v5, 3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13, v6);
      v7 = lambda_46849123c9c2f4cb6cec2bb232dac491_::operator()(&v12);
      if ( v7 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v7,
          (int)v13,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (unsigned int)v15,
          v8);
      if ( *(_QWORD *)v13 )
        *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
      SetWindowSubclass(*((HWND *)this + 163), CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
