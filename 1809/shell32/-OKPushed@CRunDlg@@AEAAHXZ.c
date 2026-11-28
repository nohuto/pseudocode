/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18023E594
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800FDC90 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180045550 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18009A4B0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B6040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     FreeMRUList @ 0x1800CB780 (FreeMRUList.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800FE9EC (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180101EB8 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x18010AF14 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801BFA28 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ShellExecCmdLineWithSite @ 0x18023CA9C (ShellExecCmdLineWithSite.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18023CFEC (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18023D128 (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18023D79C (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18023DDF4 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18023DDF4.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18023EB44 (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z @ 0x18023EDE0 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18023F04C (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     AddMRUStringW @ 0x18052DED4 (AddMRUStringW.c)
 */

_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  int v3; // eax
  bool v4; // r13
  int v5; // ebx
  int v6; // r14d
  char *v7; // rdi
  bool v8; // r15
  char *v9; // rbx
  bool v10; // r9
  HWND Window; // r12
  HWND v12; // rbx
  unsigned int v13; // ebx
  int v14; // eax
  __int64 (__fastcall *v15)(__int64); // rbx
  WCHAR *v16; // r8
  __int64 v17; // rdx
  char *v18; // r8
  __int64 v19; // rax
  WCHAR *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  WCHAR v23; // r9
  WCHAR *v24; // rax
  HWND DlgItem; // rax
  BOOL v26; // r14d
  volatile int *v27; // rdx
  __int64 cy; // [rsp+28h] [rbp-D8h]
  HINSTANCE v29; // [rsp+40h] [rbp-C0h] BYREF
  void *v30; // [rsp+48h] [rbp-B8h] BYREF
  LPARAM lParam[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+78h] [rbp-88h]
  unsigned int v36; // [rsp+7Ch] [rbp-84h]
  char *v37[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v38[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR v40[64]; // [rsp+3E0h] [rbp+2E0h] BYREF
  unsigned __int16 v41[264]; // [rsp+460h] [rbp+360h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v41, 260LL);
  v3 = *((_DWORD *)this + 14);
  v4 = 0;
  v5 = -510;
  LODWORD(v29) = -510;
  if ( (v3 & 0x40) != 0 )
  {
    if ( !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    {
      v5 = -511;
      LODWORD(v29) = -511;
    }
  }
  else if ( (v3 & 0x100) != 0 )
  {
    v4 = GetKeyState(16) < 0 && GetKeyState(17) < 0;
  }
  v6 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v30, (CRunDlg *)((char *)this + 96));
  v7 = (char *)v30;
  v8 = v5 == -511;
  v9 = 0LL;
  v37[0] = 0LL;
  if ( v30 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>::reset(
      (void **)v37,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v7 + 48), v37);
    v9 = v37[0];
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v38,
    (__int64)"Execute");
  v38[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v38,
    v9,
    v8,
    v10);
  if ( v9 )
    CoTaskMemFree(v9);
  if ( !(unsigned int)PromptForMedia(*((HWND *)this + 2), v41) )
  {
    v6 = -2147023784;
LABEL_47:
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      v30 = 0LL;
      SHProcessMessagesUntilEventsEx(0LL, &v30, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
    goto LABEL_50;
  }
  GetWindowTextW(*((HWND *)this + 2), v40, 64);
  SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x97u);
  Window = GetWindow(*((HWND *)this + 2), 4u);
  if ( Window )
  {
    v12 = (HWND)*((_QWORD *)this + 2);
    if ( GetForegroundWindow() == v12 )
    {
      SetActiveWindow(Window);
      v12 = (HWND)*((_QWORD *)this + 2);
    }
  }
  else
  {
    Window = (HWND)*((_QWORD *)this + 2);
    v12 = Window;
  }
  SetPropW(v12, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  v13 = (*((_DWORD *)this + 14) & 4 | 0xE0u) >> 2;
  if ( (*((_DWORD *)this + 14) & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
    v13 |= 4u;
  if ( v4 )
    v13 |= 0x40u;
  lParam[0] = *((_QWORD *)this + 2);
  v32 = (int)v29;
  v33 = v41;
  v34 = *((_QWORD *)this + 4);
  lParam[1] = 0LL;
  v35 = 1;
  v36 = v13;
  v14 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
  if ( v14 )
  {
    if ( v14 == 1 )
      v6 = 0;
  }
  else if ( (_DWORD)v29 == -511 )
  {
    v6 = -2147418113;
  }
  else
  {
    v37[0] = 0LL;
    LODWORD(v29) = 0;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v37);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(v37, (int *)&v29);
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      (__int64 *)&v29,
      (CWRLObjectWithGITSite *)v7,
      (struct IUnknown *)v37[0]);
    v6 = ShellExecCmdLineWithSite(v29, Window, v41, *((char **)this + 4), 1, cy, v13);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v29);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v37);
  }
  RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  if ( v6 < 0 )
    goto LABEL_47;
  v15 = OpenRunDlgMRU();
  if ( v15 )
  {
    v16 = String;
    v17 = 262LL;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v17;
    }
    while ( v17 );
    v18 = 0LL;
    v19 = 262 - v17;
    if ( v17 )
    {
      v18 = (char *)(262 - v17);
      v20 = &String[v19];
      v21 = 262 - v19;
      if ( 262 != v19 )
      {
        v22 = 2147483646LL;
        v18 = (char *)((char *)L"\\1" - (char *)v20);
        do
        {
          if ( !v22 )
            break;
          v23 = *(WCHAR *)((char *)v20 + (_QWORD)v18);
          if ( !v23 )
            break;
          *v20 = v23;
          --v22;
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      v24 = v20 - 1;
      if ( v21 )
        v24 = v20;
      *v24 = 0;
    }
    AddMRUStringW(v15, String, v18);
    FreeMRUList((__int64)v15);
  }
LABEL_50:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v38,
    (unsigned int)v6);
  v38[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  v26 = v6 >= 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v38);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v38);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
      (__int64)v7,
      v27);
  return v26;
}
