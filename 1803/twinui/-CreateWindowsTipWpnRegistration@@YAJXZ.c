/*
 * XREFs of ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x18019CC5C
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019DDB8 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CreateWindowsTipWpnRegistration(void)
{
  HRESULT v0; // eax
  unsigned __int32 v1; // ebx
  LPVOID v2; // rbx
  int v3; // eax
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(
         &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
         0LL,
         4u,
         &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
         &ppv);
  v1 = v0;
  if ( v0 >= 0 )
  {
    v7 = 0LL;
    v2 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v2 + 40LL))(v2, &v7);
    v1 = v3;
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *, __int64, int))(*(_QWORD *)v7 + 24LL))(
             v7,
             L"System",
             L"Windows.SystemToast.WindowsTip",
             9471LL,
             0x40000000);
      v1 = v3;
      if ( v3 >= 0 )
      {
        v1 = 0;
        goto LABEL_9;
      }
      v4 = 386LL;
    }
    else
    {
      v4 = 379LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    376LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v0);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return v1;
}
