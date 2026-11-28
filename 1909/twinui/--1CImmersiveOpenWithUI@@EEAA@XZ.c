/*
 * XREFs of ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180269FE0
 * Callers:
 *     ??_GCImmersiveOpenWithUI@@EEAAPEAXI@Z @ 0x18026A520 (--_GCImmersiveOpenWithUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008ADB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x180128698 (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_41801739183a197242ae134cdb29f7f8___ @ 0x18026998C (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHashPolicy_Dire.c)
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180269F8C (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18026B2D0 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802741EC (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall CImmersiveOpenWithUI::~CImmersiveOpenWithUI(CImmersiveOpenWithUI *this)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rcx
  HSTRING v7; // rcx
  HSTRING v8; // rcx
  void *v9; // rcx
  _DWORD *v10; // rcx
  __int64 i; // rdx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0;
  *(_QWORD *)this = &CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>'};
  v2 = 1LL;
  *((_QWORD *)this + 3) = &CImmersiveOpenWithUI::`vftable'{for `IImmersiveOpenWithUI'};
  *((_QWORD *)this + 4) = &CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 6) = &CImmersiveOpenWithUI::`vftable'{for `CSafeElementListenerCB'};
  if ( *((_QWORD *)this + 55) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *((_DWORD *)this + 107) )
        break;
      v4 = *((_QWORD *)this + 55);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = (unsigned int)CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_41801739183a197242ae134cdb29f7f8___(
                             (__int64)&v12,
                             v4 + 8 + 24 * v3,
                             (CImmersiveOpenWithUI::ElementData **)(v4 + 16 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (_DWORD)v2 );
  }
  *((_QWORD *)this + 204) = &OpenWithTelemetry::OpenWithDialogActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
    (char *)this + 1632,
    v2);
  wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 1936);
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>((_DWORD *)this + 422);
  if ( *((_DWORD *)this + 416) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CImmersiveOpenWithUI *)((char *)this + 1640));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 203);
  v6 = *((_QWORD *)this + 202);
  if ( v6 )
  {
    *((_QWORD *)this + 202) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(v6, v5);
  }
  v7 = (HSTRING)*((_QWORD *)this + 201);
  if ( v7 )
    WindowsDeleteString(v7);
  v8 = (HSTRING)*((_QWORD *)this + 200);
  if ( v8 )
    WindowsDeleteString(v8);
  v9 = (void *)*((_QWORD *)this + 65);
  if ( v9 )
    CoTaskMemFree(v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 488);
  *((_QWORD *)this + 56) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 448);
  v10 = (_DWORD *)*((_QWORD *)this + 55);
  if ( v10 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 107); i = (unsigned int)(i + 1) )
    {
      v10 = (_DWORD *)*((_QWORD *)this + 55);
      if ( v10[6 * i] == 1 )
      {
        v10[6 * i] = 2;
        ++*((_DWORD *)this + 108);
        --*((_DWORD *)this + 106);
        v10 = (_DWORD *)*((_QWORD *)this + 55);
      }
    }
    LocalFree(v10);
    *((_QWORD *)this + 55) = 0LL;
  }
  *((_DWORD *)this + 106) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 39);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
