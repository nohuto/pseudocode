/*
 * XREFs of ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180011420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180011008 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveSplashScreen::Initialize(
        CImmersiveSplashScreen *this,
        const WCHAR *a2,
        const struct tagRECT *a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  HRESULT v7; // eax
  void *v8; // rbx
  HRESULT Service; // eax
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  HRESULT v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  int ppv; // [rsp+20h] [rbp-30h]
  int ppva; // [rsp+20h] [rbp-30h]
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  IUnknown *v22; // [rsp+78h] [rbp+28h] BYREF

  punk[1] = (IUnknown *)-2LL;
  if ( !CallerIdentity::IsShellExperienceAppId(a2, (const unsigned __int16 *)a2) )
  {
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)punk);
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveShell,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)punk);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
    }
    else
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v7 = IUnknown_QueryService(punk[0], &IID_IAppViewManager, &GUID_f81a7068_dd6a_4e0f_89cb_c0040f4c5086, &ppvOut);
      v6 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39,
          (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
          (const char *)(unsigned int)v7,
          ppv);
      }
      else
      {
        v22 = 0LL;
        v8 = ppvOut;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Service = (*(__int64 (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)v8 + 56LL))(v8, 1LL, a2);
        v6 = Service;
        if ( Service < 0 )
        {
          v11 = 61LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
          Service = IUnknown_QueryService(
                      v22,
                      &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                      &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                      (void **)this + 7);
          v6 = Service;
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)punk);
            return 0LL;
          }
          v11 = 65LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
          (const char *)(unsigned int)Service,
          (int)&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)punk);
    return v6;
  }
  v12 = (_QWORD *)((char *)this + 48);
  v13 = *((_QWORD *)this + 6);
  if ( v13 )
  {
    *v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = CoCreateInstance(
          &CLSID_SplashScreenEvents,
          0LL,
          1u,
          &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
          (LPVOID *)this + 6);
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 32LL))(*v12);
    if ( v14 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 24LL))(*v12);
      v6 = v16;
      if ( v16 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)v16,
        ppva);
      return v6;
    }
    v15 = 72LL;
  }
  else
  {
    v15 = 71LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
    (const char *)(unsigned int)v14,
    ppva);
  return (unsigned int)v14;
}
