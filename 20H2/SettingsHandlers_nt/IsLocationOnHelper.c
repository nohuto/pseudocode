/*
 * XREFs of IsLocationOnHelper @ 0x1800EC794
 * Callers:
 *     ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800ED500 (-get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800ED570 (-GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsLocationOnHelper(bool *a1)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v13 = -2LL;
  v10 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(
         L"Windows.Devices.Enumeration.DeviceAccessInformation",
         0x33u,
         &hstringHeader,
         &string);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    JUMPOUT(0x1800EC919LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_574bd3d3_5f30_45cd_8a94_724fe5973084, &v10);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\DateTime.h",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_12;
  }
  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, 6LL, &v11);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 26LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\DateTime.h",
      (const char *)(unsigned int)v5);
    goto LABEL_10;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 64LL))(v11, &v12);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 29LL;
    goto LABEL_8;
  }
  *a1 = v12 == 1;
  v4 = 0;
LABEL_10:
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
LABEL_12:
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
