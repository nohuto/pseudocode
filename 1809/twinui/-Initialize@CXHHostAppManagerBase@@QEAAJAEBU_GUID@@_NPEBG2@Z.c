/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x18042F218
 * Callers:
 *     ?RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z @ 0x18042FC8C (-RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z @ 0x18042FCE4 (-RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800682F0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008D678 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x18042E850 (-GetFirstRunTelemetryCorrelationId@@YA-AU_GUID@@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18042FE20 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CXHHostAppManagerBase::Initialize(
        CXHHostAppManagerBase *this,
        const struct _GUID *a2,
        char a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  wil::details *EventW; // rax
  wil::details *v10; // rcx
  IID *p_rclsid; // rdx
  unsigned int v12; // ebx
  int v13; // eax
  wchar_t *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  HRESULT v17; // eax
  __int64 v18; // rdx
  LPVOID v19; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  LPOLESTR lpsz; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h]
  __int64 v24; // [rsp+48h] [rbp-38h]
  __int64 v25; // [rsp+50h] [rbp-30h]
  struct _GUID v26; // [rsp+58h] [rbp-28h] BYREF
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v25 = -2LL;
  EventW = (wil::details *)CreateEventW(0LL, 1, 0, 0LL);
  *(_QWORD *)&rclsid.Data1 = EventW;
  v10 = EventW;
  p_rclsid = &rclsid;
  if ( (IID *)((char *)this + 32) != &rclsid )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (wil::details **)this + 4,
      EventW);
    EventW = 0LL;
    *(_QWORD *)&rclsid.Data1 = 0LL;
    v10 = 0LL;
  }
  if ( v10 )
    wil::details::CloseHandle(EventW, p_rclsid);
  if ( *((_QWORD *)this + 4) )
  {
    v13 = SetFullscreenCXHRunning(1);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x163,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v13);
    *((_BYTE *)this + 88) = a3;
    lpsz = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    rclsid = *GetFirstRunTelemetryCorrelationId(&v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v23 = -1LL;
    v24 = -1LL;
    if ( StringFromIID(&rclsid, &lpsz) < 0 )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 64,
              a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 365LL;
        goto LABEL_16;
      }
    }
    else
    {
      v14 = wcschr(a4, 0x3Fu);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (unsigned __int16 **)this + 8,
              (size_t *)L"%s%ccorrelationId=%s",
              a4,
              v14 != 0LL ? 38 : 63,
              lpsz);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 361LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)(unsigned int)v15);
LABEL_24:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
        return v12;
      }
    }
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 96,
            a5,
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v15;
    if ( v15 < 0 )
    {
      v16 = 368LL;
      goto LABEL_16;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    v17 = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            0x404u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &ppv);
    v12 = v17;
    if ( v17 >= 0 )
    {
      v19 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
      v17 = (*(__int64 (__fastcall **)(LPVOID, const struct _GUID *, GUID *, char *))(*(_QWORD *)v19 + 24LL))(
              v19,
              a2,
              &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71,
              (char *)this + 120);
      v12 = v17;
      if ( v17 >= 0 )
      {
        v12 = 0;
        goto LABEL_23;
      }
      v18 = 372LL;
    }
    else
    {
      v18 = 371LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    goto LABEL_24;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x161,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x8007000ELL);
  return v12;
}
