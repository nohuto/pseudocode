/*
 * XREFs of ?get_IsApplicable@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800746E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x1800702C8 (--$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundat.c)
 *     ?ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ @ 0x180073E04 (-ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::get_IsApplicable(
        SystemSettings::DataModel::CCloudClipboardBoolSetting *this,
        bool *a2)
{
  bool v3; // bl
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]
  SystemSettings::DataModel *retaddr; // [rsp+68h] [rbp+0h]

  v10[1] = -2LL;
  v3 = 0;
  v10[0] = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v11,
    L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
    0x41u,
    0x40u);
  try
  {
    v10[0] = 0LL;
    v4 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
           v12,
           v10);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        243LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      v9[0] = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10[0] + 400LL))(v10[0], v9);
      v6 = retaddr;
      if ( v5 >= 0 )
      {
        if ( v9[0] )
          v3 = !SystemSettings::DataModel::ShouldUserTrustPcBeforeUsingCloundClipboard(retaddr);
        *a2 = v3;
        wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v10);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      246LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x1800747EBLL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xFB,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      v7);
    return 2147500037LL;
  }
  return result;
}
