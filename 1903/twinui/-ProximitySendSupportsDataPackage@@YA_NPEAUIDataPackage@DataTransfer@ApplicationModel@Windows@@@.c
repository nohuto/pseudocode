/*
 * XREFs of ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180392DE0
 * Callers:
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x18045C98C (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x1800463C8 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800A6AE4 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ProximitySendSupportsDataPackage(Windows::ApplicationModel::DataTransfer::IDataPackage *pDataPackage)
{
  char v2; // di
  Windows::ApplicationModel::DataTransfer::IDataPackageView *ptr; // rbx
  HSTRING__ **v4; // rax
  Windows::ApplicationModel::DataTransfer::IDataPackageView *v5; // rbx
  HSTRING__ **v6; // rax
  unsigned __int8 fHas[8]; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> spDataPackageView; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::StringReference v10; // [rsp+30h] [rbp-30h] BYREF

  v2 = 0;
  fHas[0] = 0;
  spDataPackageView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackageView);
  if ( pDataPackage->QueryInterface(
         pDataPackage,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         (void **)&spDataPackageView) >= 0 )
  {
    ptr = spDataPackageView.ptr_;
    Windows::Internal::StringReference::StringReference(&v10, (const wchar_t (*)[19])L"Shell IDList Array");
    ptr->Contains(ptr, *v4, fHas);
    if ( fHas[0] )
    {
LABEL_5:
      v2 = 1;
      goto LABEL_6;
    }
    v5 = spDataPackageView.ptr_;
    Windows::Internal::StringReference::StringReference(&v10, (const wchar_t (*)[24])L"UniformResourceLocatorW");
    v5->Contains(v5, *v6, fHas);
  }
  if ( fHas[0] )
    goto LABEL_5;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackageView);
  return v2;
}
