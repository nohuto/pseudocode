/*
 * XREFs of ?get_IsEnabled@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180074F20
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
__int64 __fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::get_IsEnabled(
        SystemSettings::DataModel::CCloudClipboardBoolSetting *this,
        unsigned __int8 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v10[1] = -2LL;
  *a2 = 1;
  if ( !*((_BYTE *)this + 233) )
  {
    v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CCloudClipboardBoolSetting *, int *))(*(_QWORD *)this + 64LL))(
           this,
           &v9);
    v4 = v3;
    if ( v3 >= 0 )
    {
      if ( (_BYTE)v9 )
      {
        *a2 = 0;
        return 0LL;
      }
      v10[0] = 0LL;
      v12 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
        0x41u,
        0x40u);
      v6 = v10[0];
      v10[0] = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      v7 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
             v12,
             v10);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10[0] + 280LL))(v10[0], (char *)&v9 + 1);
        v4 = v7;
        if ( v7 >= 0 )
        {
          if ( !BYTE1(v9)
            || (v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v10[0] + 264LL))(v10[0], a2),
                v4 = v7,
                v7 >= 0) )
          {
            wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v10);
            return 0LL;
          }
          v8 = 292LL;
        }
        else
        {
          v8 = 289LL;
        }
      }
      else
      {
        v8 = 287LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v7,
        v9);
      wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v3,
        v9);
    }
    return v4;
  }
  *a2 = 0;
  return 0LL;
}
