/*
 * XREFs of ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180012760
 * Callers:
 *     ??_GCImmersiveOpenWithUI@@EEAAPEAXI@Z @ 0x180012720 (--_GCImmersiveOpenWithUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetStopResult@?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180007A54 (-SetStopResult@-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180008CF8 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18000CC54 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180012E8C (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017950 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 *     ??$s_EnumAdaptor@V_lambda_41801739183a197242ae134cdb29f7f8_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_41801739183a197242ae134cdb29f7f8_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x180018778 (--$s_EnumAdaptor@V_lambda_41801739183a197242ae134cdb29f7f8_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800191B8 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveOpenWithUI::~CImmersiveOpenWithUI(CImmersiveOpenWithUI *this)
{
  int v2; // edx
  unsigned int v3; // edi
  __int64 v4; // rax
  char *v5; // rdi
  _QWORD *v6; // rsi
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  HSTRING v10; // rcx
  HSTRING v11; // rcx
  void *v12; // rcx
  _DWORD *v13; // rcx
  unsigned int i; // edx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v20; // bp
  int v21; // eax
  int v22; // edx
  char v23; // [rsp+60h] [rbp+8h] BYREF
  int v24; // [rsp+68h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)this = &CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>'};
  *((_QWORD *)this + 3) = &CImmersiveOpenWithUI::`vftable'{for `IImmersiveOpenWithUI'};
  *((_QWORD *)this + 4) = &CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 6) = &CImmersiveOpenWithUI::`vftable'{for `CSafeElementListenerCB'};
  v23 = 0;
  v2 = 1;
  if ( *((_QWORD *)this + 55) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *((_DWORD *)this + 107) )
        break;
      v4 = *((_QWORD *)this + 55);
      if ( *(_DWORD *)(v4 + 24LL * v3) == 1 )
        v2 = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_41801739183a197242ae134cdb29f7f8_>(
               &v23,
               v4 + 8 + 24LL * v3,
               v4 + 16 + 24LL * v3);
      ++v3;
    }
    while ( v2 );
  }
  v5 = (char *)this + 1632;
  *((_QWORD *)this + 204) = &OpenWithTelemetry::OpenWithDialogActivity::`vftable';
  v6 = (_QWORD *)((char *)this + 1936);
  if ( !*((_QWORD *)this + 242) )
    goto LABEL_8;
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)v5,
    &SRWLock);
  if ( *v6 && *(_DWORD *)*v6 == 1 )
  {
    v20 = 1;
  }
  else
  {
    v20 = 0;
    wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 1936);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v20 )
  {
LABEL_8:
    v7 = (_DWORD *)*((_QWORD *)this + 210);
    if ( *v7 == 1 )
    {
      v21 = v7[21];
      v24 = v21;
      v22 = -2147024322;
      if ( v21 < 0 )
        v22 = v21;
      wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v7,
        v22,
        &v24);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 1936);
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>((char *)this + 1688);
  if ( *((_DWORD *)this + 416) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CImmersiveOpenWithUI *)((char *)this + 1640));
  v8 = *((_QWORD *)this + 203);
  if ( v8 )
  {
    *((_QWORD *)this + 203) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *((_QWORD *)this + 202);
  if ( v9 )
  {
    *((_QWORD *)this + 202) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(v9);
  }
  v10 = (HSTRING)*((_QWORD *)this + 201);
  if ( v10 )
    WindowsDeleteString(v10);
  v11 = (HSTRING)*((_QWORD *)this + 200);
  if ( v11 )
    WindowsDeleteString(v11);
  v12 = (void *)*((_QWORD *)this + 65);
  if ( v12 )
    CoTaskMemFree(v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 488);
  *((_QWORD *)this + 56) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((__int64)this + 448);
  v13 = (_DWORD *)*((_QWORD *)this + 55);
  if ( v13 )
  {
    for ( i = 0; i < *((_DWORD *)this + 107); ++i )
    {
      v13 = (_DWORD *)*((_QWORD *)this + 55);
      if ( v13[6 * i] == 1 )
      {
        v13[6 * i] = 2;
        ++*((_DWORD *)this + 108);
        --*((_DWORD *)this + 106);
        v13 = (_DWORD *)*((_QWORD *)this + 55);
      }
    }
    LocalFree(v13);
    *((_QWORD *)this + 55) = 0LL;
  }
  *((_DWORD *)this + 106) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 368);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 344);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 336);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 328);
  v15 = *((_QWORD *)this + 40);
  if ( v15 )
  {
    *((_QWORD *)this + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = *((_QWORD *)this + 39);
  if ( v16 )
  {
    *((_QWORD *)this + 39) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = *((_QWORD *)this + 38);
  if ( v17 )
  {
    *((_QWORD *)this + 38) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = *((_QWORD *)this + 37);
  if ( v18 )
  {
    *((_QWORD *)this + 37) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = *((_QWORD *)this + 36);
  if ( v19 )
  {
    *((_QWORD *)this + 36) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 280);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 272);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 72);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
