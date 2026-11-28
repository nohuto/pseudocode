/*
 * XREFs of ?get_IsApplicable@CCloudClipboardSignInDescription@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180074A00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x1800702C8 (--$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundat.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180073858 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCloudClipboardSignInDescription::get_IsApplicable(
        SystemSettings::DataModel::CCloudClipboardSignInDescription *this,
        bool *a2)
{
  bool v3; // bl
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  wil::details::in1diag3 *v10; // rcx
  const char *v11; // r9
  __int64 result; // rax
  char v13; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v14[7]; // [rsp+21h] [rbp-47h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v16; // [rsp+38h] [rbp-30h] BYREF
  __int64 v17; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v15[1] = -2LL;
  v3 = 0;
  *a2 = 0;
  v15[0] = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
    0x41u,
    0x40u);
  try
  {
    v15[0] = 0LL;
    v4 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
           v17,
           v15);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        447LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      v13 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15[0] + 392LL))(v15[0], &v13);
      v6 = retaddr;
      if ( v5 >= 0 )
      {
        v14[0] = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15[0] + 384LL))(v15[0], v14);
        v10 = retaddr;
        if ( v7 >= 0 )
        {
          wil::Feature<__WilFeatureTraits_Feature_CDPCloudClipboardMonitor>::ReportUsageToService(
            (__int64)retaddr,
            v8,
            v9);
          if ( !v13 )
            v3 = v14[0] == 0;
          *a2 = v3;
          wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v15);
          return 0LL;
        }
LABEL_10:
        wil::details::in1diag3::Throw_Hr(
          v10,
          453LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
          (const char *)(unsigned int)v7);
        JUMPOUT(0x180074B4DLL);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      450LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C9,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
                           v11);
  }
  return result;
}
