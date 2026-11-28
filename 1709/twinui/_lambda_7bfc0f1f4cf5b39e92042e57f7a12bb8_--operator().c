/*
 * XREFs of _lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_::operator() @ 0x180414DC0
 * Callers:
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___ @ 0x1804138DC (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z @ 0x180414258 (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV-$CRefCountedObject@VCCallerInformation@.c)
 */

__int64 __fastcall lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_::operator()(
        CPickerParameters **ppFilePickerInvoker,
        CFilePickerInvoker **a2)
{
  CRefCountedObject<CCallerInformation> *v2; // r8
  CPickerParameters *v4; // rdx
  CFilePickerInvoker *ptr; // rbx
  unsigned int v6; // edi
  bool v8; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spFilePickerInvoker; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = (CRefCountedObject<CCallerInformation> *)ppFilePickerInvoker[1];
  v4 = *ppFilePickerInvoker;
  v8 = 0;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
    (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spFilePickerInvoker,
    v4,
    v2,
    &v8);
  ptr = spFilePickerInvoker.ptr_;
  if ( spFilePickerInvoker.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spFilePickerInvoker);
    v6 = 0;
    *a2 = ptr;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFilePickerInvoker);
  return v6;
}
