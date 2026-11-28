/*
 * XREFs of _lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator() @ 0x18001A514
 * Callers:
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18001A18C (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 * Callees:
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x180019E94 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator()(__int64 a1)
{
  HRESULT Service; // ebx
  void *v3; // rcx
  int v5; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // ebx
  Windows::Internal::ShellHelpers::PropertySetHelper *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-48h] BYREF
  void *v14[2]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v14[1] = (void *)-2LL;
  v14[0] = 0LL;
  Service = IUnknown_QueryService(
              **(IUnknown ***)a1,
              &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
              &GUID_8eb65c84_1605_5214_a524_6d0d6c263c40,
              v14);
  if ( Service >= 0 )
  {
    v13 = 0;
    v5 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v14[0] + 48LL))(v14[0], &v13);
    Service = v5;
    if ( v5 >= 0 )
    {
      v8 = v13;
      v9 = *(Windows::Internal::ShellHelpers::PropertySetHelper **)(a1 + 8);
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v15, &off_180447860);
      v12 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
              v9,
              *(HSTRING *)(v10 + 24),
              v11,
              v8);
      Service = v12;
      v16 = 0LL;
      if ( v12 >= 0 )
        Service = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE4,
          (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
          (const char *)(unsigned int)v12,
          v13);
      if ( Service >= 0 )
      {
        Service = 0;
        goto LABEL_2;
      }
      v6 = (unsigned int)Service;
      v7 = 328LL;
    }
    else
    {
      v6 = (unsigned int)v5;
      v7 = 327LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
      (const char *)v6,
      v13);
  }
LABEL_2:
  v3 = v14[0];
  if ( v14[0] )
  {
    v14[0] = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)Service;
}
