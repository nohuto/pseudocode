/*
 * XREFs of ?ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ @ 0x180073E04
 * Callers:
 *     ?get_IsApplicable@CClipboardTrustThisDevice@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180074510 (-get_IsApplicable@CClipboardTrustThisDevice@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800746E0 (-get_IsApplicable@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001DE38 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x1800702C8 (--$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundat.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall SystemSettings::DataModel::ShouldUserTrustPcBeforeUsingCloundClipboard(SystemSettings::DataModel *this)
{
  bool v1; // bl
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  wil::details::in1diag3 *v8; // rcx
  int v9; // eax
  _BYTE v11[4]; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v14[1] = -2LL;
  v1 = 0;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardSettings",
    0x41u,
    0x40u);
  v13 = 0LL;
  v2 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
         v16,
         &v13);
  v3 = retaddr;
  if ( v2 < 0 )
    goto LABEL_11;
  v11[0] = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 384LL))(v13, v11);
  v5 = retaddr;
  if ( v4 < 0 )
  {
LABEL_12:
    wil::details::in1diag3::Throw_Hr(
      v5,
      34LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_13;
  }
  if ( !v11[0] )
    goto LABEL_9;
  v12 = 12;
  v14[0] = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v14);
  Instance = CoCreateInstance(
               &GUID_0cd397f8_20a2_46f0_bae8_952deeeda2c5,
               0LL,
               1u,
               &GUID_b5b0b6cf_ea52_4922_9376_695634758329,
               (LPVOID *)ppv);
  v8 = retaddr;
  if ( Instance < 0 )
  {
LABEL_13:
    wil::details::in1diag3::Throw_Hr(
      v8,
      43LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)Instance);
    __debugbreak();
  }
  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14[0] + 32LL))(v14[0], &v12);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      44LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v9);
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v3,
      31LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_12;
  }
  if ( v12 != 12 )
    v1 = v12 != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
LABEL_9:
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v13);
  return v1;
}
