/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x180449544
 * Callers:
 *     ?RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z @ 0x18044A0AC (-RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z @ 0x18044A104 (-RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x180448B78 (-GetFirstRunTelemetryCorrelationId@@YA-AU_GUID@@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18044A228 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CXHHostAppManagerBase::Initialize(
        CXHHostAppManagerBase *this,
        const _GUID *serviceID,
        bool destroyBackgroundWindowOnExit,
        const wchar_t *appArgument,
        wchar_t *experienceId)
{
  HANDLE EventW; // rax
  HANDLE v10; // rcx
  unsigned int v11; // ebx
  HRESULT v12; // eax
  wchar_t *v13; // rax
  HRESULT v14; // eax
  unsigned int v15; // edx
  int Instance; // eax
  unsigned int v17; // edx
  IServiceProvider *ptr; // rdi
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShell; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > firstRunCorrelationId; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h]
  _GUID result; // [rsp+58h] [rbp-28h] BYREF
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v22 = -2LL;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *(_QWORD *)&rclsid.Data1 = EventW;
  v10 = EventW;
  if ( &this->m_appCompletedEvent != (wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_exception_policy> > *)&rclsid )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &this->m_appCompletedEvent,
      EventW);
    EventW = 0LL;
    *(_QWORD *)&rclsid.Data1 = 0LL;
    v10 = 0LL;
  }
  if ( v10 )
    wil::details::CloseHandle(EventW);
  if ( this->m_appCompletedEvent.m_ptr )
  {
    v12 = SetFullscreenCXHRunning(1);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x163u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v12);
    this->m_destroyBackgroundWindowOnExit = destroyBackgroundWindowOnExit;
    memset(&firstRunCorrelationId, 0, sizeof(firstRunCorrelationId));
    rclsid = *GetFirstRunTelemetryCorrelationId(&result);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&firstRunCorrelationId);
    firstRunCorrelationId._cchStringData = -1LL;
    firstRunCorrelationId._cchStringDataCapacity = -1LL;
    if ( StringFromIID(&rclsid, &firstRunCorrelationId._pszStringData) < 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &this->m_appArgument,
              appArgument,
              0xFFFFFFFFFFFFFFFFuLL);
      v11 = v14;
      if ( v14 < 0 )
      {
        v15 = 365;
        goto LABEL_16;
      }
    }
    else
    {
      v13 = wcschr(appArgument, 0x3Fu);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &this->m_appArgument,
              (wchar_t *)L"%s%ccorrelationId=%s",
              appArgument,
              v13 != 0LL ? 38 : 63,
              firstRunCorrelationId._pszStringData);
      v11 = v14;
      if ( v14 < 0 )
      {
        v15 = 361;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          v14);
LABEL_24:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&firstRunCorrelationId);
        return v11;
      }
    }
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &this->m_experienceId,
            experienceId,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 368;
      goto LABEL_16;
    }
    immersiveShell.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&immersiveShell.ptr_);
    v11 = Instance;
    if ( Instance >= 0 )
    {
      ptr = immersiveShell.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_notificationService);
      Instance = ptr->QueryService(
                   ptr,
                   serviceID,
                   &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71,
                   (void **)&this->m_notificationService.ptr_);
      v11 = Instance;
      if ( Instance >= 0 )
      {
        v11 = 0;
        goto LABEL_23;
      }
      v17 = 372;
    }
    else
    {
      v17 = 371;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      Instance);
LABEL_23:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
    goto LABEL_24;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x7Au,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    -2147024882);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x161u,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    -2147024882);
  return v11;
}
