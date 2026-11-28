/*
 * XREFs of _lambda_2e668c7a859319ae0c3b30c41048e0af_::operator() @ 0x1803ECD04
 * Callers:
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___ @ 0x1803EBB1C (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z @ 0x1803EBFC4 (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV-$CRefCountedObject@VCCallerInformation@.c)
 */

__int64 __fastcall lambda_2e668c7a859319ae0c3b30c41048e0af_::operator()(
        CPickerParameters **ppFilePickerInvoker,
        CFilePickerInvoker **a2)
{
  unsigned int v2; // edi
  CRefCountedObject<CCallerInformation> *v4; // r8
  CPickerParameters *v5; // rdx
  CFilePickerInvoker *ptr; // rbx
  bool v8; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spFilePickerInvoker; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v4 = (CRefCountedObject<CCallerInformation> *)ppFilePickerInvoker[1];
  v5 = *ppFilePickerInvoker;
  v8 = 0;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
    (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&spFilePickerInvoker,
    v5,
    v4,
    &v8);
  ptr = spFilePickerInvoker.ptr_;
  if ( spFilePickerInvoker.ptr_ )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spFilePickerInvoker);
    *a2 = ptr;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFilePickerInvoker);
  return v2;
}
