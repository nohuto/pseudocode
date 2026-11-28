/*
 * XREFs of ?RuntimeClassInitialize@RetailDemoHost@@QEAAJXZ @ 0x180080B2C
 * Callers:
 *     ??$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180080AA4 (--$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

__int64 __fastcall RetailDemoHost::RuntimeClassInitialize(RetailDemoHost *this)
{
  HRESULT Instance; // eax
  DWORD v4; // [rsp+40h] [rbp-38h] BYREF
  int v5; // [rsp+44h] [rbp-34h] BYREF
  GUID v6; // [rsp+48h] [rbp-30h] BYREF
  __int64 v7; // [rsp+58h] [rbp-20h]
  __int64 v8; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0LL,
    &v5,
    &v4);
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
    Instance = CoCreateInstance(
                 &GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
                 0LL,
                 1u,
                 &GUID_470e115d_a231_47f4_b2e0_79705b595bd1,
                 (LPVOID *)this + 19);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E,
        (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
        (const char *)(unsigned int)Instance);
  }
  v7 = 0LL;
  v6 = IID_IRetailDemoHost;
  v8 = 0LL;
  return CImmersiveShellComponent::RegisterServiceInformation((RetailDemoHost *)((char *)this + 40), (__int64)&v6, 1uLL);
}
