/*
 * XREFs of _lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator() @ 0x180371564
 * Callers:
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_8cbbee05a4ec409f77f8a8cd248bbb07___ @ 0x18036F9D8 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_8cbbee05a4ec409f77f8a8cd248bbb07___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x18036FE68 (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Mic.c)
 */

__int64 __fastcall lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator()(
        CFilePickerInvoker **ppFilePickerInvoker,
        CFilePickerInvoker **a2)
{
  CFilePickerInvoker *ptr; // rbx
  unsigned int v4; // edi
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spFilePickerInvoker; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
    (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spFilePickerInvoker,
    (Microsoft::WRL::RuntimeClass<IInspectable>_vtbl *)*ppFilePickerInvoker,
    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)ppFilePickerInvoker[1],
    (int *)ppFilePickerInvoker + 4);
  ptr = spFilePickerInvoker.ptr_;
  if ( spFilePickerInvoker.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spFilePickerInvoker);
    v4 = 0;
    *a2 = ptr;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFilePickerInvoker);
  return v4;
}
