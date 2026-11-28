/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800EA5E0
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EAEAC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SetWindowSubclass @ 0x1800C9E54 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D6EC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     _lambda_0171a4eded2fb56de27012019a6b6dc2_::operator() @ 0x1800EAA94 (_lambda_0171a4eded2fb56de27012019a6b6dc2_--operator().c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800EC338 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800EC99C (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  HWND v3; // rax
  int v4; // eax
  struct DiagnosticsInfo *v5; // [rsp+20h] [rbp-69h]
  CAutoComplete *v6; // [rsp+60h] [rbp-29h] BYREF
  int v7[2]; // [rsp+68h] [rbp-21h] BYREF
  int v8; // [rsp+74h] [rbp-15h]
  unsigned int v9[2]; // [rsp+78h] [rbp-11h] BYREF
  const char *v10; // [rsp+80h] [rbp-9h]
  const char *v11; // [rsp+88h] [rbp-1h]
  __int16 v12; // [rsp+90h] [rbp+7h]
  LPARAM lParam; // [rsp+98h] [rbp+Fh] BYREF
  int v14; // [rsp+A0h] [rbp+17h]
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
    lParam = 3LL;
    v14 = 30000;
    SendMessageW(*((HWND *)this + 161), 0x1061u, 0LL, (LPARAM)&lParam);
    *((_QWORD *)this + 164) = 0LL;
    *((_QWORD *)this + 162) = SHFusionCreateWindowEx(
                                0,
                                L"ScrollBar",
                                0LL,
                                0x40000005u,
                                0,
                                0,
                                20,
                                *((_DWORD *)this + 341),
                                *((HWND *)this + 160),
                                0LL,
                                g_hinst,
                                0LL);
    v3 = SHFusionCreateWindowEx(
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
    *((_QWORD *)this + 163) = v3;
    if ( v3 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      v6 = this;
      *(_QWORD *)v9 = retaddr;
      v10 = "shell\\shell32\\autocomp.cpp";
      v11 = "AutoComp_ScrollInit";
      v12 = 4008;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        1u,
        3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
      v4 = lambda_0171a4eded2fb56de27012019a6b6dc2_::operator()(&v6);
      if ( v4 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v4,
          (int)v7,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (unsigned int)v9,
          v5);
      if ( *(_QWORD *)v7 )
        *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
      SetWindowSubclass(*((HWND *)this + 163), CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
