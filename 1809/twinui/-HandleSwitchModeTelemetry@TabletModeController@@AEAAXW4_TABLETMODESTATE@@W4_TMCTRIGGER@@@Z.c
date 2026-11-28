/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18002908C
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180027F18 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_6f944c0d84fc170858f6721d6a3ac1df_::operator() @ 0x1803D1CE4 (_lambda_6f944c0d84fc170858f6721d6a3ac1df_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028268 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800288F4 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18002925C (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18004D37C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18004D37C.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180160E70 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017DD70 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

__int64 __fastcall TabletModeController::HandleSwitchModeTelemetry(__int64 a1, int a2, int a3)
{
  IUnknown **v4; // rax
  bool v5; // bl
  IUnknown **v6; // rax
  bool v7; // bl
  void *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v15; // [rsp+54h] [rbp-ACh] BYREF
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  void *v20; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22; // [rsp+88h] [rbp-78h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  _QWORD v25[40]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v26[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v27[320]; // [rsp+320h] [rbp+220h] BYREF

  v16 = a2;
  v15 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  LOBYTE(v12) = 0;
  ppvOut = 0LL;
  v17 = a3;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  v4 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1, &v13);
  v5 = IUnknown_QueryService(
         *v4,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( v5 )
  {
    v9 = ppvOut;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v19) >= 0
      && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v15) >= 0 )
    {
      v10 = v19;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
             v10,
             0LL,
             &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
             &v18) >= 0 )
      {
        v11 = v18;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
        v23 = -1LL;
        v24 = -1LL;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 136LL))(v11, &v22);
        v13 = 0LL;
        LOBYTE(v12) = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v18, &v13) >= 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
  }
  v14 = 0;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v20);
  v6 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1, &v13);
  v7 = IUnknown_QueryService(
         *v6,
         (const GUID *const)&SID_VirtualDesktopManager,
         &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
         &v20) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( v7 )
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v20 + 24LL))(v20, &v14);
  if ( *(_BYTE *)(a1 + 560) )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
    v26[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v26);
    v13 = v22;
    *(_BYTE *)(a1 + 560) = 0;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (TabletModeControllerTelemetry::TMCSwitchMode *)v27,
      &v17,
      &v16,
      &v15,
      (LPCWSTR *)&v13,
      (bool *)&v12,
      &v14);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v25);
    v25[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(a1 + 248, (__int64)v25);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v25);
    *(_BYTE *)(a1 + 560) = 1;
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v27);
  }
  else
  {
    v13 = v22;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (TabletModeControllerTelemetry::TMCSwitchMode *)v26,
      &v17,
      &v16,
      &v15,
      (LPCWSTR *)&v13,
      (bool *)&v12,
      &v14);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v25);
    v25[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(a1 + 248, (__int64)v25);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v25);
    *(_BYTE *)(a1 + 560) = 1;
  }
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v26);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
}
