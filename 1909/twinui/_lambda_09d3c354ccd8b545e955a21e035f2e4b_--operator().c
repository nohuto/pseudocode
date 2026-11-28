/*
 * XREFs of _lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator() @ 0x1800919D4
 * Callers:
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800913B4 (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800A7540 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator()(__int64 a1)
{
  HRESULT Service; // ebx
  int v3; // eax
  unsigned int v4; // r8d
  Windows::Internal::ShellHelpers::PropertySetHelper *v5; // rdi
  HSTRING v6; // rdx
  int v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-48h] BYREF
  void *ppvOut[2]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ppvOut[1] = (void *)-2LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(
              **(IUnknown ***)a1,
              &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
              &GUID_8eb65c84_1605_5214_a524_6d0d6c263c40,
              ppvOut);
  if ( Service >= 0 )
  {
    v11 = 0;
    v3 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0], &v11);
    Service = v3;
    if ( v3 < 0 )
    {
      v9 = (unsigned int)v3;
      v10 = 327LL;
    }
    else
    {
      v5 = *(Windows::Internal::ShellHelpers::PropertySetHelper **)(a1 + 8);
      v6 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          (__int64)v13,
                          (const WCHAR **)&off_180477B08,
                          v4)
                      + 24);
      v7 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(v5, v6);
      Service = v7;
      v14 = 0LL;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE4,
          (__int64)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
          (const char *)(unsigned int)v7);
      else
        Service = 0;
      if ( Service >= 0 )
      {
        Service = 0;
        goto LABEL_7;
      }
      v9 = (unsigned int)Service;
      v10 = 328LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
      (const char *)v9);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)Service;
}
