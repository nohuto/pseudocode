/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18024490C
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800F5730 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18002F730 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x180036ACC (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180036B10 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009D320 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     FreeMRUList @ 0x1800AE7F4 (FreeMRUList.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800F600C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F9938 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801C2988 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ShellExecCmdLineWithSite @ 0x180242E0C (ShellExecCmdLineWithSite.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18024333C (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180243478 (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180243AEC (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180244104 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_180244104.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x180244E8C (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z @ 0x180245130 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802453D4 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     AddMRUStringW @ 0x18052FDD4 (AddMRUStringW.c)
 */

_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  int v3; // ebx
  bool v4; // zf
  char v5; // r13
  int v6; // r14d
  char *v7; // rdi
  char *v8; // rbx
  bool v9; // r15
  bool v10; // r9
  HWND Window; // r12
  HWND v12; // rbx
  unsigned int v13; // ebx
  int v14; // eax
  __int64 (__fastcall *v15)(__int64); // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  WCHAR *v19; // rdx
  __int64 v20; // rcx
  char *v21; // rax
  WCHAR v22; // r9
  WCHAR *v23; // rax
  HWND DlgItem; // rax
  BOOL v25; // r14d
  __int64 cy; // [rsp+30h] [rbp-D8h]
  HINSTANCE v27; // [rsp+48h] [rbp-C0h] BYREF
  void *v28; // [rsp+50h] [rbp-B8h] BYREF
  LPARAM lParam[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-88h]
  unsigned int v34; // [rsp+84h] [rbp-84h]
  char *v35[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v36[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR v38[64]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned __int16 v39[264]; // [rsp+468h] [rbp+360h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v39, 260LL);
  v3 = -510;
  v4 = (*((_BYTE *)this + 56) & 0x40) == 0;
  v5 = 0;
  LODWORD(v27) = -510;
  if ( v4 )
  {
    if ( (*((_DWORD *)this + 14) & 0x100) != 0 )
    {
      if ( GetKeyState(16) >= 0 || (v5 = 1, GetKeyState(17) >= 0) )
        v5 = 0;
    }
  }
  else if ( !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
  {
    v3 = -511;
    LODWORD(v27) = -511;
  }
  v6 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v28, (CRunDlg *)((char *)this + 96));
  v7 = (char *)v28;
  v4 = v3 == -511;
  v8 = 0LL;
  v9 = v4;
  v35[0] = 0LL;
  if ( v28 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)v35,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v7 + 48), v35);
    v8 = v35[0];
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"Execute");
  v36[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v36,
    v8,
    v9,
    v10);
  if ( v8 )
    CoTaskMemFree(v8);
  if ( (unsigned int)PromptForMedia(*((HWND *)this + 2), v39) )
  {
    GetWindowTextW(*((HWND *)this + 2), v38, 64);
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
    if ( v5 )
      v13 |= 0x40u;
    lParam[0] = *((_QWORD *)this + 2);
    LODWORD(v30) = (_DWORD)v27;
    v31 = v39;
    v32 = *((_QWORD *)this + 4);
    lParam[1] = 0LL;
    v33 = 1;
    v34 = v13;
    v14 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
    if ( v14 )
    {
      if ( v14 == 1 )
        v6 = 0;
    }
    else if ( (_DWORD)v27 == -511 )
    {
      v6 = -2147418113;
    }
    else
    {
      v35[0] = 0LL;
      LODWORD(v27) = 0;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v35);
      Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(v35, (int *)&v27);
      TelemetryCorrelationVectorServiceProvider::ChainSite(
        (__int64 *)&v27,
        (CWRLObjectWithGITSite *)v7,
        (struct IUnknown *)v35[0]);
      v6 = ShellExecCmdLineWithSite(v27, Window, v39, *((char **)this + 4), 1, cy, v13);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v35);
    }
    RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  }
  else
  {
    v6 = -2147023784;
  }
  if ( v6 < 0 )
  {
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      v28 = 0LL;
      SHProcessMessagesUntilEventsEx(0LL, &v28, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
  }
  else
  {
    v15 = OpenRunDlgMRU();
    if ( v15 )
    {
      v16 = (__int64)String;
      v17 = 262LL;
      do
      {
        if ( !*(_WORD *)v16 )
          break;
        v16 += 2LL;
        --v17;
      }
      while ( v17 );
      if ( v17 )
        v18 = 262 - v17;
      else
        v18 = 0LL;
      if ( v17 )
      {
        v19 = &String[v18];
        v20 = 262 - v18;
        if ( 262 != v18 )
        {
          v16 = 2147483646LL;
          v21 = (char *)((char *)L"\\1" - (char *)v19);
          do
          {
            if ( !v16 )
              break;
            v22 = *(WCHAR *)((char *)v19 + (_QWORD)v21);
            if ( !v22 )
              break;
            *v19 = v22;
            --v16;
            ++v19;
            --v20;
          }
          while ( v20 );
        }
        v23 = v19 - 1;
        if ( v20 )
          v23 = v19;
        *v23 = 0;
      }
      AddMRUStringW(v15, String, v16);
      FreeMRUList((__int64)v15);
    }
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v36,
    (unsigned int)v6);
  v36[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  v25 = v6 >= 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v36);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v36);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v7);
  return v25;
}
