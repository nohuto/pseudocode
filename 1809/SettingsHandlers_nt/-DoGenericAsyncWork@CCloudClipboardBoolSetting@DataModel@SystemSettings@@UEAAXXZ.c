/*
 * XREFs of ?DoGenericAsyncWork@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180072940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$ActivateInstance@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@@wil@@YA?AV?$com_ptr_t@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800701B0 (--$ActivateInstance@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@@wi.c)
 *     ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x1800702C8 (--$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundat.c)
 *     ??$CallAndWaitForCompletion@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@W4ClipboardDataType@2345@EPEAPEAUIAsyncAction@Foundation@5@$$ZW462345@_N@wil@@YAXPEAUIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@P812345@EAAJW4ClipboardDataType@2345@EPEAPEAUIAsyncAction@Foundation@5@@Z$$QEAW462345@$$QEA_N@Z @ 0x180070474 (--$CallAndWaitForCompletion@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Wind.c)
 *     ?UpdateClipboardAvailability@DataModel@SystemSettings@@YAXXZ @ 0x180074148 (-UpdateClipboardAvailability@DataModel@SystemSettings@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CCloudClipboardBoolSetting *this)
{
  int v2; // eax
  __int64 v3; // rdx
  int v4; // eax
  SystemSettings::DataModel *v5; // rcx
  __int64 v6; // rdx
  const char *v7; // r9
  _BYTE v8[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11[2]; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11[1] = -2LL;
  v9 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v12,
    L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
    0x41u,
    0x40u);
  try
  {
    v9 = 0LL;
    v2 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
           v13,
           &v9);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        217LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v2);
    }
    else
    {
      LOBYTE(v3) = *((_BYTE *)this + 232);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 64LL))(v9, v3);
      v5 = retaddr;
      if ( v4 >= 0 )
      {
        if ( !*((_BYTE *)this + 232) )
        {
          wil::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardHistoryServer>((__int64)v11);
          v8[0] = 0;
          v10 = 1;
          ___CallAndWaitForCompletion_UIClipboardHistoryServer_DataTransfer_Internal_ApplicationModel_Windows__W4ClipboardDataType_2345_EPEAPEAUIAsyncAction_Foundation_5___ZW462345__N_wil__YAXPEAUIClipboardHistoryServer_DataTransfer_Internal_ApplicationModel_Windows__P812345_EAAJW4ClipboardDataType_2345_EPEAPEAUIAsyncAction_Foundation_5__Z__QEAW462345___QEA_N_Z(
            v11[0],
            v6,
            &v10,
            v8);
          wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v11);
        }
        SystemSettings::DataModel::UpdateClipboardAvailability(v5);
        *((_BYTE *)this + 233) = 0;
        wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v9);
        return;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v5,
      218LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v4);
    JUMPOUT(0x180072A74LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xEB,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      v7);
  }
}
