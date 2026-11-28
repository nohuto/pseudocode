/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1803034B0
 * Callers:
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180303C20 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180300EBC (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  HRESULT Factory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v16; // rcx
  void *ppIFactory[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v20; // [rsp+70h] [rbp+20h] BYREF
  const unsigned __int16 *v21; // [rsp+78h] [rbp+28h] BYREF
  __int64 v22; // [rsp+88h] [rbp+38h] BYREF

  v21 = a2;
  ppIFactory[1] = (void *)-2LL;
  if ( *((_QWORD *)this + 40) )
    return 0LL;
  ppIFactory[0] = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppIFactory);
  Factory = D2D1CreateFactory(
              D2D1_FACTORY_TYPE_SINGLE_THREADED,
              &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
              0LL,
              ppIFactory);
  v5 = Factory;
  if ( Factory >= 0 )
  {
    v7 = ppIFactory[0];
    v8 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    Factory = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v7 + 136LL))(
                v7,
                *((_QWORD *)this + 30),
                &v20);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 506LL;
      goto LABEL_10;
    }
    v9 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
    Factory = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v9 + 32LL))(v9, 0LL, (char *)this + 328);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 507LL;
      goto LABEL_10;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 29))(
            *((_QWORD *)this + 29),
            &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
            &v22);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 511LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_18;
    }
    v18[0] = (char *)this - 48;
    v18[1] = &v21;
    v18[2] = &v22;
    v13 = wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___((__int64)v18);
    v5 = v13;
    if ( v13 < 0 )
    {
      v11 = (unsigned int)v13;
      v12 = 515LL;
      goto LABEL_17;
    }
    if ( !*((_QWORD *)this + 40) )
    {
      v5 = -2147024882;
      v11 = 2147942414LL;
      v12 = 516LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v16 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppIFactory);
    return 0LL;
  }
  v6 = 505LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)Factory);
LABEL_18:
  v14 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppIFactory);
  return v5;
}
