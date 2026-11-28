/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18036F968
 * Callers:
 *     _lambda_55dcffee14fbe7abb9ceb565f45693ca_::operator() @ 0x18036ED00 (_lambda_55dcffee14fbe7abb9ceb565f45693ca_--operator().c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180370AF4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001CD64 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18012893C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18012893C.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012CA20 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x18036E648 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18036EB1C (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18036EC88 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

void __fastcall TabletModeController::HandleSwitchModeTelemetry(__int64 a1, int a2, int a3)
{
  void **v4; // rax
  bool v5; // bl
  void *v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  void **v9; // rax
  bool v10; // bl
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v14; // [rsp+54h] [rbp-ACh] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  void *v19; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+88h] [rbp-78h] BYREF
  __int64 v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  _QWORD v24[40]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v25[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v26[320]; // [rsp+320h] [rbp+220h] BYREF

  v15 = a2;
  v14 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  LOBYTE(v11) = 0;
  ppvOut = 0LL;
  v16 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)a1, (void **)&v12);
  v5 = IUnknown_QueryService(
         (IUnknown *)*v4,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  if ( v5 )
  {
    v6 = ppvOut;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v18) >= 0
      && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v14) >= 0 )
    {
      v7 = v18;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
             v7,
             0LL,
             &GUID_871f602a_2b58_42b4_8c4b_6c43d642c06f,
             &v17) >= 0 )
      {
        v8 = v17;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 136LL))(v8, &v21);
        v12 = 0LL;
        LOBYTE(v11) = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v17, &v12) >= 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  v13 = 0;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v9 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)a1, (void **)&v12);
  v10 = IUnknown_QueryService(
          (IUnknown *)*v9,
          (const GUID *const)&SID_VirtualDesktopManager,
          &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
          &v19) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  if ( v10 )
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v13);
  if ( *(_BYTE *)(a1 + 560) )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v25,
      a1 + 248,
      **(_DWORD **)(a1 + 296) == 1);
    v25[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v25);
    v12 = v21;
    *(_BYTE *)(a1 + 560) = 0;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (TabletModeControllerTelemetry::TMCSwitchMode *)v26,
      &v16,
      &v15,
      &v14,
      (LPCWSTR *)&v12,
      (bool *)&v11,
      &v13);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v24,
      (__int64)v26,
      0);
    v24[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=((_QWORD *)(a1 + 248), (__int64)v24);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v24);
    *(_BYTE *)(a1 + 560) = 1;
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v26);
  }
  else
  {
    v12 = v21;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (TabletModeControllerTelemetry::TMCSwitchMode *)v25,
      &v16,
      &v15,
      &v14,
      (LPCWSTR *)&v12,
      (bool *)&v11,
      &v13);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v24,
      (__int64)v25,
      0);
    v24[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=((_QWORD *)(a1 + 248), (__int64)v24);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v24);
    *(_BYTE *)(a1 + 560) = 1;
  }
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
}
