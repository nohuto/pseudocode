/*
 * XREFs of ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1801891E4
 * Callers:
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x1801893A0 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18002EA90 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x180189DCC (-EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplic.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager(
        struct EnterpriseChromeServiceProvider::INIT_THREAD_DATA *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  const struct _GUID *v6; // r8
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v11; // [rsp+50h] [rbp+20h] BYREF
  struct IImmersiveApplicationNotificationService *v12; // [rsp+58h] [rbp+28h] BYREF
  void *v13; // [rsp+60h] [rbp+30h] BYREF
  struct IApplicationViewCollection *v14; // [rsp+68h] [rbp+38h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v2 = CMarshaledInterface::_Unmarshal(this, &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc, (void **)&v14, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v4 = CMarshaledInterface::_Unmarshal(
           (struct EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)((char *)this + 8),
           &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
           &v13,
           0);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        222LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        (const char *)(unsigned int)v4);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      goto LABEL_16;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v5 = CMarshaledInterface::_Unmarshal(
           (struct EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)((char *)this + 16),
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&v12,
           0);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        225LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        (const char *)(unsigned int)v5);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      goto LABEL_15;
    }
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v7 = EnterpriseChromeManager_CreateInstance(v14, v12, v6, &v11);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v13 + 24LL))(v13, v11);
      v3 = v7;
      if ( v7 >= 0 )
      {
        v3 = 0;
        goto LABEL_13;
      }
      v8 = 230LL;
    }
    else
    {
      v8 = 228LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v7);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    219LL,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)v2);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v3;
}
