/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801F59E8
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800D6400 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800280B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180029630 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180096D10 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D6228 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     FreeMRUList @ 0x1800D6CF0 (FreeMRUList.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800D6D34 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18017A800 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ShellExecCmdLineWithSite @ 0x1801F3F18 (ShellExecCmdLineWithSite.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1801F4600 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F472C (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F4CD0 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1801F5270 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1801F5270.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x1801F5F14 (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z @ 0x1801F6170 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801F63BC (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     AddMRUStringW @ 0x1804B401C (AddMRUStringW.c)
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
  TelemetryCorrelationVectorServiceProvider *v10; // rcx
  bool v11; // r9
  HWND Window; // r12
  HWND v13; // rbx
  unsigned int v14; // ebx
  int v15; // eax
  __int64 v16; // rbx
  WCHAR *v17; // r8
  __int64 v18; // rdx
  char *v19; // r8
  __int64 v20; // rax
  WCHAR *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  WCHAR v24; // r9
  WCHAR *v25; // rax
  HWND DlgItem; // rax
  BOOL v27; // r14d
  volatile int *v28; // rdx
  __int64 cy; // [rsp+28h] [rbp-D8h]
  CThreadBindCtxLifetime *v30; // [rsp+40h] [rbp-C0h] BYREF
  char *v31; // [rsp+48h] [rbp-B8h] BYREF
  LPARAM lParam[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+78h] [rbp-88h]
  unsigned int v37; // [rsp+7Ch] [rbp-84h]
  _QWORD v38[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR v40[64]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned __int16 v41[264]; // [rsp+450h] [rbp+350h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v41, 260LL);
  v3 = *((_DWORD *)this + 14);
  v4 = 0;
  v5 = -510;
  LODWORD(v30) = -510;
  if ( (v3 & 0x40) != 0 )
  {
    if ( !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    {
      v5 = -511;
      LODWORD(v30) = -511;
    }
  }
  else if ( (v3 & 0x100) != 0 )
  {
    v4 = GetKeyState(16) < 0 && GetKeyState(17) < 0;
  }
  v6 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v31, (CRunDlg *)((char *)this + 96));
  v7 = v31;
  v8 = v5 == -511;
  v9 = 0LL;
  if ( v31 )
  {
    v10 = (TelemetryCorrelationVectorServiceProvider *)(v31 + 48);
    v31 = 0LL;
    TelemetryCorrelationVectorServiceProvider::Increment(v10, &v31);
    v9 = v31;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v38,
    (__int64)"Execute");
  v38[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v38,
    v9,
    v8,
    v11);
  if ( v9 )
    CoTaskMemFree(v9);
  if ( !(unsigned int)PromptForMedia(*((HWND *)this + 2), v41) )
  {
    v6 = -2147023784;
LABEL_47:
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      v31 = 0LL;
      SHProcessMessagesUntilEventsEx(0LL, (void **)&v31, 0, 0x12Cu, 0x40u, 0);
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
    v13 = (HWND)*((_QWORD *)this + 2);
    if ( GetForegroundWindow() == v13 )
    {
      SetActiveWindow(Window);
      v13 = (HWND)*((_QWORD *)this + 2);
    }
  }
  else
  {
    Window = (HWND)*((_QWORD *)this + 2);
    v13 = Window;
  }
  SetPropW(v13, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  v14 = (*((_DWORD *)this + 14) & 4 | 0xE0u) >> 2;
  if ( (*((_DWORD *)this + 14) & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
    v14 |= 4u;
  if ( v4 )
    v14 |= 0x40u;
  lParam[0] = *((_QWORD *)this + 2);
  v33 = (int)v30;
  v34 = v41;
  v35 = *((_QWORD *)this + 4);
  lParam[1] = 0LL;
  v36 = 1;
  v37 = v14;
  v15 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
  if ( v15 )
  {
    if ( v15 == 1 )
      v6 = 0;
  }
  else if ( (_DWORD)v30 == -511 )
  {
    v6 = -2147418113;
  }
  else
  {
    v31 = 0LL;
    LODWORD(v30) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v31);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v31, (int *)&v30);
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      (__int64 *)&v30,
      (CWRLObjectWithGITSite *)v7,
      (struct IUnknown *)v31);
    v6 = ShellExecCmdLineWithSite((HINSTANCE)v30, Window, v41, *((char **)this + 4), 1, cy, v14);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v31);
  }
  RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  if ( v6 < 0 )
    goto LABEL_47;
  v16 = OpenRunDlgMRU();
  if ( v16 )
  {
    v17 = String;
    v18 = 262LL;
    do
    {
      if ( !*v17 )
        break;
      ++v17;
      --v18;
    }
    while ( v18 );
    v19 = 0LL;
    v20 = 262 - v18;
    if ( v18 )
    {
      v19 = (char *)(262 - v18);
      v21 = &String[v20];
      v22 = 262 - v20;
      if ( 262 != v20 )
      {
        v23 = 2147483646LL;
        v19 = (char *)((char *)L"\\1" - (char *)v21);
        do
        {
          if ( !v23 )
            break;
          v24 = *(WCHAR *)((char *)v21 + (_QWORD)v19);
          if ( !v24 )
            break;
          *v21 = v24;
          --v23;
          ++v21;
          --v22;
        }
        while ( v22 );
      }
      v25 = v21 - 1;
      if ( v22 )
        v25 = v21;
      *v25 = 0;
    }
    AddMRUStringW(v16, String, v19);
    FreeMRUList(v16);
  }
LABEL_50:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v38,
    (unsigned int)v6);
  v38[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  v27 = v6 >= 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v38);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v38);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
      (__int64)v7,
      v28);
  return v27;
}
