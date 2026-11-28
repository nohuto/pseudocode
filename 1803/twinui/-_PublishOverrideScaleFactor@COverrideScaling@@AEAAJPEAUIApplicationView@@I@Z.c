/*
 * XREFs of ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x180005F48
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18001BB40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::_PublishOverrideScaleFactor(
        COverrideScaling *this,
        struct IApplicationView *a2,
        int a3)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-28h]
  HWND hWnd; // [rsp+30h] [rbp-18h] BYREF
  HWND v15[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  COverrideScaling *v17; // [rsp+60h] [rbp+18h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF
  HANDLE hData; // [rsp+70h] [rbp+28h] BYREF
  __int64 v20; // [rsp+78h] [rbp+30h] BYREF

  LODWORD(hData) = a3;
  v17 = this;
  v15[0] = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
         &v20) < 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    (**(void (__fastcall ***)(struct IApplicationView *, GUID *, COverrideScaling **))a2)(
      a2,
      &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
      &v17);
    v12 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &hWnd);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD,
        (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v12,
        v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  else
  {
    v18 = 0LL;
    v4 = v20;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v18);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v5,
        v13);
      goto LABEL_7;
    }
    v17 = 0LL;
    v7 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, COverrideScaling **))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 195LL;
      goto LABEL_6;
    }
    v8 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v17 + 32LL))(v17, &hWnd);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 196LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v8,
        v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_7:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      goto LABEL_8;
    }
    v11 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, COverrideScaling **))(*(_QWORD *)v11 + 24LL))(
           v11,
           5LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 198LL;
      goto LABEL_6;
    }
    v8 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v17 + 32LL))(v17, v15);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 199LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  }
  SetPropW(hWnd, L"WindowOverrideScaleFactor", (HANDLE)(unsigned int)hData);
  RtlPublishWnfStateData(WNF_OVRD_OVERRIDESCALEUPDATED, 0LL, &hData, 4u, 0LL);
  if ( v15[0] )
    PostMessageW(v15[0], 0x400u, 0LL, 0LL);
  v6 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v6;
}
