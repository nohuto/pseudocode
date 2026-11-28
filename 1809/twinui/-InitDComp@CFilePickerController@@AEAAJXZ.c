/*
 * XREFs of ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x1803285C4
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180333CB0 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::InitDComp(CFilePickerController *this)
{
  HRESULT v2; // eax
  ID3D11Device *v3; // rcx
  HRESULT Device3; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  ID3D11Device *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+68h] [rbp+10h] BYREF
  ID3D11Device *ppDevice; // [rsp+70h] [rbp+18h] BYREF

  ppDevice = 0LL;
  v2 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_HARDWARE, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7AD,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v2);
    v3 = ppDevice;
    if ( ppDevice )
    {
      ppDevice = 0LL;
      ((void (__fastcall *)(ID3D11Device *))v3->lpVtbl->Release)(v3);
    }
    Device3 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_WARP, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 1976LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)Device3);
      goto LABEL_12;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 148);
  Device3 = ((__int64 (__fastcall *)(ID3D11Device *, GUID *, char *))ppDevice->lpVtbl->QueryInterface)(
              ppDevice,
              &GUID_77db970f_6276_48ba_ba28_070143b4392c,
              (char *)this + 1184);
  v5 = Device3;
  if ( Device3 < 0 )
  {
    v6 = 1979LL;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 147);
  Device3 = DCompositionCreateDevice3(
              *((_QWORD *)this + 148),
              &GUID_5f4633fe_1e08_4cb8_8c75_ce24333f5602,
              (char *)this + 1176);
  v5 = Device3;
  if ( Device3 < 0 )
  {
    v6 = 1983LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_12:
  v7 = ppDevice;
  if ( ppDevice )
  {
    ppDevice = 0LL;
    ((void (__fastcall *)(ID3D11Device *))v7->lpVtbl->Release)(v7);
  }
  return v5;
}
