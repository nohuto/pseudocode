/*
 * XREFs of ?GetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800730A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x1800702C8 (--$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundat.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::GetValue(
        SystemSettings::DataModel::CCloudClipboardBoolSetting *this)
{
  int v1; // eax
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  const char *v5; // [rsp+20h] [rbp-48h]
  int v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v8; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7[1] = -2LL;
  LOBYTE(v6) = 0;
  v7[0] = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v8,
    L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
    0x41u,
    0x40u);
  try
  {
    v7[0] = 0LL;
    v1 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
           v9,
           v7);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        196LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v1);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7[0] + 72LL))(v7[0], &v6);
      v3 = retaddr;
      if ( v2 >= 0 )
      {
        wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v7);
        return (_BYTE)v6 != 0;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v3,
      197LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v2);
    JUMPOUT(0x18007318BLL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0xC7,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      "Failed to get cloud clipboard setting.",
      v5);
  }
  return (_BYTE)v6 != 0;
}
