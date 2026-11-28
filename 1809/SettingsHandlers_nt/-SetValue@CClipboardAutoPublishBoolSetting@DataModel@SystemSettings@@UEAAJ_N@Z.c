/*
 * XREFs of ?SetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180073A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x1800702C8 (--$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundat.c)
 *     ?UpdateClipboardAvailability@DataModel@SystemSettings@@YAXXZ @ 0x180074148 (-UpdateClipboardAvailability@DataModel@SystemSettings@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::SetValue(
        SystemSettings::DataModel::CClipboardAutoPublishBoolSetting *this,
        char a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  SystemSettings::DataModel *v8; // rcx
  __int64 v10[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10[1] = -2LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v11,
    L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
    0x41u,
    0x40u);
  v10[0] = 0LL;
  v3 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
         v12,
         v10);
  v5 = v3;
  if ( v3 >= 0 )
  {
    LOBYTE(v4) = a2;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10[0] + 80LL))(v10[0], v4);
    v5 = v3;
    if ( v3 >= 0 )
    {
      if ( !a2 )
      {
        LOBYTE(v7) = 1;
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10[0] + 48LL))(v10[0], v7);
        v5 = v3;
        if ( v3 < 0 )
        {
          v6 = 506LL;
          goto LABEL_8;
        }
        SystemSettings::DataModel::UpdateClipboardAvailability(v8);
      }
      v5 = 0;
      goto LABEL_11;
    }
    v6 = 501LL;
  }
  else
  {
    v6 = 500LL;
  }
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    (const char *)(unsigned int)v3,
    v10[0]);
LABEL_11:
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v10);
  return v5;
}
