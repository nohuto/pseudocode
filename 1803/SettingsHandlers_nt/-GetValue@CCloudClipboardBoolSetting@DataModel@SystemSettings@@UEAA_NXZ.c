/*
 * XREFs of ?GetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800713C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059988 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x18006FEA0 (--$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundat.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::GetValue(
        SystemSettings::DataModel::CCloudClipboardBoolSetting *this)
{
  int v1; // eax
  __int64 v2; // rdx
  bool v3; // bl
  int v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6[1] = -2LL;
  v8 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v7,
    L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
    0x41u,
    0x40u);
  v6[0] = 0LL;
  v1 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
         v8,
         v6);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6[0] + 80LL))(v6[0], &v5);
    if ( v1 >= 0 )
    {
      v3 = (_BYTE)v5 != 0;
      goto LABEL_7;
    }
    v2 = 214LL;
  }
  else
  {
    v2 = 213LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v2,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    (const char *)(unsigned int)v1,
    v5);
  v3 = 1;
LABEL_7:
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(v6);
  return v3;
}
