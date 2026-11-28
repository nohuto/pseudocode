/*
 * XREFs of ??$ActivateInstance@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@@wil@@YA?AV?$com_ptr_t@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800701B0
 * Callers:
 *     ?DoGenericAsyncWork@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180072940 (-DoGenericAsyncWork@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CClipboardClearHistorySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800732F0 (-Invoke@CClipboardClearHistorySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180073B50 (-SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsEnabled@CClipboardClearHistorySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180074BA0 (-get_IsEnabled@CClipboardClearHistorySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardHistoryServer>(
        __int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  int v5; // eax
  __int64 v7[2]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v8[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8[2] = (const WCHAR *)-2LL;
  v8[0] = (const WCHAR *)L"Windows.ApplicationModel.Internal.DataTransfer.ClipboardHistoryServer";
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v9, v8);
  v7[0] = 0LL;
  v3 = RoActivateInstance(*(_QWORD *)(v2 + 24), v7);
  v4 = retaddr;
  if ( v3 < 0 )
  {
LABEL_5:
    wil::details::in1diag3::Throw_Hr(
      v4,
      1650LL,
      (__int64)"internal\\sdk\\inc\\wil\\winrt.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))v7[0])(
         v7[0],
         &GUID_8ff3050f_8ffe_4249_bb4a_de7c6082a139,
         a1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      5800LL,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      (const char *)(unsigned int)v5);
    goto LABEL_5;
  }
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v7);
  return a1;
}
