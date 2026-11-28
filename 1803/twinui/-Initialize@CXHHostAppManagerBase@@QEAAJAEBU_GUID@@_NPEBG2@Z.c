/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x1803E4790
 * Callers:
 *     ?RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z @ 0x1803E5134 (-RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z @ 0x1803E5184 (-RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001AF1C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001AFE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x1803E3ECC (-GetFirstRunTelemetryCorrelationId@@YA-AU_GUID@@XZ.c)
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
  HRESULT v13; // eax
  __int64 v14; // r9
  _QWORD *v15; // rcx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  HRESULT v19; // eax
  __int64 v20; // rdx
  LPVOID v21; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  LPOLESTR lpsz; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h]
  __int64 v26; // [rsp+48h] [rbp-38h]
  __int64 v27; // [rsp+50h] [rbp-30h]
  struct _GUID v28; // [rsp+58h] [rbp-28h] BYREF
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v27 = -2LL;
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
    *((_BYTE *)this + 88) = a3;
    lpsz = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    rclsid = *GetFirstRunTelemetryCorrelationId(&v28);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v25 = -1LL;
    v26 = -1LL;
    v13 = StringFromIID(&rclsid, &lpsz);
    v15 = (_QWORD *)((char *)this + 64);
    if ( v13 < 0 )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v15,
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL,
              v14);
      v12 = v16;
      if ( v16 < 0 )
      {
        v18 = 368LL;
        goto LABEL_14;
      }
    }
    else
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v15,
              L"%s?correlationId=%s",
              a4,
              lpsz);
      v12 = v16;
      if ( v16 < 0 )
      {
        v18 = 364LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)(unsigned int)v16);
LABEL_22:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
        return v12;
      }
    }
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (_QWORD *)this + 12,
            (__int64)a5,
            0xFFFFFFFFFFFFFFFFuLL,
            v17);
    v12 = v16;
    if ( v16 < 0 )
    {
      v18 = 371LL;
      goto LABEL_14;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v19 = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            0x404u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &ppv);
    v12 = v19;
    if ( v19 >= 0 )
    {
      v21 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
      v19 = (*(__int64 (__fastcall **)(LPVOID, const struct _GUID *, GUID *, char *))(*(_QWORD *)v21 + 24LL))(
              v21,
              a2,
              &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71,
              (char *)this + 120);
      v12 = v19;
      if ( v19 >= 0 )
      {
        v12 = 0;
        goto LABEL_21;
      }
      v20 = 375LL;
    }
    else
    {
      v20 = 374LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v19);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_22;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    122LL,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    359LL,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x8007000ELL);
  return v12;
}
