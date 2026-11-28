/*
 * XREFs of ?get_IsApplicable@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800743E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x1800702C8 (--$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundat.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::get_IsApplicable(
        SystemSettings::DataModel::CClipboardAutoPublishBoolSetting *this,
        unsigned __int8 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[1] = -2LL;
  LOBYTE(v7) = 0;
  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
    0x41u,
    0x40u);
  v8[0] = 0LL;
  v3 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
         v10,
         v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8[0] + 152LL))(v8[0], &v7);
    v4 = v3;
    if ( v3 >= 0 )
    {
      *a2 = v7;
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 517LL;
  }
  else
  {
    v5 = 516LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    (const char *)(unsigned int)v3,
    v7);
LABEL_7:
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v8);
  return v4;
}
