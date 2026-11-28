/*
 * XREFs of _lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator() @ 0x18033DE88
 * Callers:
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___ @ 0x18033C3E4 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x18033C690 (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Mic.c)
 */

__int64 __fastcall lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator()(
        CFilePickerInvoker **ppFilePickerInvoker,
        CFilePickerInvoker **a2)
{
  unsigned int v3; // edi
  CFilePickerInvoker *ptr; // rbx
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spFilePickerInvoker; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
    (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&spFilePickerInvoker,
    (Microsoft::WRL::RuntimeClass<IInspectable>_vtbl *)*ppFilePickerInvoker,
    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)ppFilePickerInvoker[1],
    (int *)ppFilePickerInvoker + 4);
  ptr = spFilePickerInvoker.ptr_;
  if ( spFilePickerInvoker.ptr_ )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spFilePickerInvoker);
    *a2 = ptr;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFilePickerInvoker);
  return v3;
}
