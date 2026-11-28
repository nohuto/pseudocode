/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18026A61C
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801017D0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18005CFF0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18008E434 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6990 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     FreeMRUList @ 0x1800C9880 (FreeMRUList.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800EF854 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1801024B8 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x18010F230 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801E47B8 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ShellExecCmdLineWithSite @ 0x180268910 (ShellExecCmdLineWithSite.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180268FB0 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802691B8 (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802698D8 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180269EF8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_180269EF8.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18026ABC8 (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z @ 0x18026AE34 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026B040 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     AddMRUStringW @ 0x180559CC8 (AddMRUStringW.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  bool v3; // r13
  int v4; // ebx
  int v5; // r14d
  bool v6; // r15
  char *v7; // rbx
  __int64 v8; // rdi
  bool v9; // r9
  HWND Window; // r12
  HWND v11; // rbx
  unsigned int v12; // ebx
  int v13; // eax
  __int64 (__fastcall *v14)(__int64); // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  WCHAR *v19; // rdx
  char *v20; // rax
  WCHAR v21; // r9
  WCHAR *v22; // rax
  HWND v23; // rcx
  HWND DlgItem; // rax
  BOOL v25; // r14d
  volatile int *v26; // rdx
  __int64 cy; // [rsp+30h] [rbp-D8h]
  HINSTANCE v28; // [rsp+48h] [rbp-C0h] BYREF
  char *v29; // [rsp+50h] [rbp-B8h] BYREF
  LPARAM lParam[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v32; // [rsp+70h] [rbp-98h]
  __int64 v33; // [rsp+78h] [rbp-90h]
  int v34; // [rsp+80h] [rbp-88h]
  unsigned int v35; // [rsp+84h] [rbp-84h]
  __int64 v36; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v37[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR v39[64]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned __int16 v40[264]; // [rsp+468h] [rbp+360h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v40, 260LL);
  v3 = 0;
  v4 = -510;
  LODWORD(v28) = -510;
  if ( (*((_BYTE *)this + 56) & 0x40) != 0 )
  {
    if ( !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    {
      v4 = -511;
      LODWORD(v28) = -511;
    }
  }
  else if ( (*((_DWORD *)this + 14) & 0x100) != 0 && GetKeyState(16) < 0 )
  {
    v3 = GetKeyState(17) < 0;
  }
  v5 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v36, (CRunDlg *)((char *)this + 96));
  v6 = v4 == -511;
  v7 = 0LL;
  v29 = 0LL;
  v8 = v36;
  if ( v36 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v29,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v8 + 48), &v29);
    v7 = v29;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"Execute");
  v37[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v37,
    v7,
    v6,
    v9);
  if ( v7 )
    CoTaskMemFree(v7);
  if ( (unsigned int)PromptForMedia(*((HWND *)this + 2), v40) )
  {
    GetWindowTextW(*((HWND *)this + 2), v39, 64);
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x97u);
    Window = GetWindow(*((HWND *)this + 2), 4u);
    if ( Window )
    {
      v11 = (HWND)*((_QWORD *)this + 2);
      if ( GetForegroundWindow() == v11 )
      {
        SetActiveWindow(Window);
        v11 = (HWND)*((_QWORD *)this + 2);
      }
    }
    else
    {
      Window = (HWND)*((_QWORD *)this + 2);
      v11 = Window;
    }
    SetPropW(v11, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    v12 = (*((_DWORD *)this + 14) & 4 | 0xE0u) >> 2;
    if ( (*((_DWORD *)this + 14) & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
      v12 |= 4u;
    if ( v3 )
      v12 |= 0x40u;
    LODWORD(v31) = (_DWORD)v28;
    lParam[0] = *((_QWORD *)this + 2);
    lParam[1] = 0LL;
    v32 = v40;
    v33 = *((_QWORD *)this + 4);
    v34 = 1;
    v35 = v12;
    v13 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
    if ( v13 )
    {
      if ( v13 == 1 )
        v5 = 0;
    }
    else if ( (_DWORD)v28 == -511 )
    {
      v5 = -2147418113;
    }
    else
    {
      v29 = 0LL;
      LODWORD(v28) = 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v29, (int *)&v28);
      TelemetryCorrelationVectorServiceProvider::ChainSite(
        (__int64 *)&v28,
        (CWRLObjectWithGITSite *)v8,
        (struct IUnknown *)v29);
      v5 = ShellExecCmdLineWithSite(v28, Window, v40, *((char **)this + 4), 1, cy, v12);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
    }
    RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  }
  else
  {
    v5 = -2147023784;
  }
  if ( v5 < 0 )
  {
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      v29 = 0LL;
      SHProcessMessagesUntilEventsEx(v23, (void **)&v29, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
  }
  else
  {
    v14 = OpenRunDlgMRU();
    if ( v14 )
    {
      v15 = 262LL;
      v16 = (__int64)String;
      do
      {
        if ( !*(_WORD *)v16 )
          break;
        v16 += 2LL;
        --v15;
      }
      while ( v15 );
      if ( v15 )
        v17 = 262 - v15;
      else
        v17 = 0LL;
      if ( v15 )
      {
        v18 = 262 - v17;
        v19 = &String[v17];
        if ( 262 != v17 )
        {
          v16 = 2147483646LL;
          v20 = (char *)((char *)L"\\1" - (char *)v19);
          do
          {
            if ( !v16 )
              break;
            v21 = *(WCHAR *)((char *)v19 + (_QWORD)v20);
            if ( !v21 )
              break;
            *v19++ = v21;
            --v16;
            --v18;
          }
          while ( v18 );
        }
        v22 = v19 - 1;
        if ( v18 )
          v22 = v19;
        *v22 = 0;
      }
      AddMRUStringW(v14, String, v16);
      FreeMRUList((__int64)v14);
    }
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v37,
    (unsigned int)v5);
  v25 = v5 >= 0;
  v37[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v37);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v37);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
      v8,
      v26);
  return v25;
}
