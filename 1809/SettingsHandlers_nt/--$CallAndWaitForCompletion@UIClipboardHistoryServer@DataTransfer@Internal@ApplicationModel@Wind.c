/*
 * XREFs of ??$CallAndWaitForCompletion@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@W4ClipboardDataType@2345@EPEAPEAUIAsyncAction@Foundation@5@$$ZW462345@_N@wil@@YAXPEAUIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@P812345@EAAJW4ClipboardDataType@2345@EPEAPEAUIAsyncAction@Foundation@5@@Z$$QEAW462345@$$QEA_N@Z @ 0x180070474
 * Callers:
 *     ?DoGenericAsyncWork@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180072940 (-DoGenericAsyncWork@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180070C5C (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 *     ??_9IClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@$BHA@AA @ 0x18008A9EC (--_9IClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@$BHA@AA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ___CallAndWaitForCompletion_UIClipboardHistoryServer_DataTransfer_Internal_ApplicationModel_Windows__W4ClipboardDataType_2345_EPEAPEAUIAsyncAction_Foundation_5___ZW462345__N_wil__YAXPEAUIClipboardHistoryServer_DataTransfer_Internal_ApplicationModel_Windows__P812345_EAAJW4ClipboardDataType_2345_EPEAPEAUIAsyncAction_Foundation_5__Z__QEAW462345___QEA_N_Z(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        _BYTE *a4)
{
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  LOBYTE(v7) = *a4;
  v8 =  Windows::ApplicationModel::Internal::DataTransfer::IClipboardHistoryServer::`vcall'{112,{flat}}(
         a1,
         *a3,
         v7,
         &v12,
         -2LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1627LL,
      (__int64)"internal\\sdk\\inc\\wil\\winrt.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v12);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1595LL,
      (__int64)"internal\\sdk\\inc\\wil\\winrt.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
}
