/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800EE370
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EEB3C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18008A250 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x18009BD08 (SetWindowSubclass.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800F02E4 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800F0944 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _lambda_f5f85a18477816394ee67e62345b9850_::operator() @ 0x18011E670 (_lambda_f5f85a18477816394ee67e62345b9850_--operator().c)
 */

void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  HWND v3; // rcx
  HWND v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  struct DiagnosticsInfo *v7; // [rsp+20h] [rbp-69h]
  int v8; // [rsp+38h] [rbp-51h]
  HWND v9; // [rsp+40h] [rbp-49h]
  HINSTANCE v10; // [rsp+50h] [rbp-39h]
  CAutoComplete *v11; // [rsp+60h] [rbp-29h] BYREF
  int v12[2]; // [rsp+68h] [rbp-21h] BYREF
  int v13; // [rsp+74h] [rbp-15h]
  unsigned int v14[2]; // [rsp+78h] [rbp-11h] BYREF
  const char *v15; // [rsp+80h] [rbp-9h]
  const char *v16; // [rsp+88h] [rbp-1h]
  __int16 v17; // [rsp+90h] [rbp+7h]
  LPARAM lParam; // [rsp+98h] [rbp+Fh] BYREF
  int v19; // [rsp+A0h] [rbp+17h]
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
    v19 = 30000;
    SendMessageW(v3, 0x1061u, 0LL, (LPARAM)&lParam);
    v10 = g_hinst;
    v9 = (HWND)*((_QWORD *)this + 160);
    v8 = *((_DWORD *)this + 341);
    *((_QWORD *)this + 164) = 0LL;
    *((_QWORD *)this + 162) = SHFusionCreateWindowEx(0, L"ScrollBar", 0LL, 0x40000005u, 0, 0, 20, v8, v9, 0LL, v10, 0LL);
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
      *(_QWORD *)v14 = retaddr;
      v15 = "shell\\shell32\\autocomp.cpp";
      v16 = "AutoComp_ScrollInit";
      v17 = 4015;
      v11 = this;
      wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v5, 3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
      v6 = lambda_f5f85a18477816394ee67e62345b9850_::operator()(&v11);
      if ( v6 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v6,
          (int)v12,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (unsigned int)v14,
          v7);
      if ( *(_QWORD *)v12 )
        *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
      SetWindowSubclass(*((HWND *)this + 163), CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
