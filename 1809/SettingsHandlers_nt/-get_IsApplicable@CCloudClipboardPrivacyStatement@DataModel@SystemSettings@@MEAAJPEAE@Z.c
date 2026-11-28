/*
 * XREFs of ?get_IsApplicable@CCloudClipboardPrivacyStatement@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800748B0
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
__int64 __fastcall SystemSettings::DataModel::CCloudClipboardPrivacyStatement::get_IsApplicable(
        SystemSettings::DataModel::CCloudClipboardPrivacyStatement *this,
        unsigned __int8 *a2)
{
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  const char *v6; // r9
  __int64 result; // rax
  unsigned __int8 v8[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v10; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9[1] = -2LL;
  *a2 = 0;
  v9[0] = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
    0x41u,
    0x40u);
  try
  {
    v9[0] = 0LL;
    v3 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
           v11,
           v9);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        633LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v3);
    }
    else
    {
      v8[0] = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v9[0] + 400LL))(v9[0], v8);
      v5 = retaddr;
      if ( v4 >= 0 )
      {
        *a2 = v8[0];
        wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v9);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v5,
      636LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v4);
    JUMPOUT(0x1800749ABLL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x280,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
                           v6);
  }
  return result;
}
