/*
 * XREFs of ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803201E4
 * Callers:
 *     _lambda_6ba023572f58905b1e4daa24d8329100_::operator() @ 0x18031DFAC (_lambda_6ba023572f58905b1e4daa24d8329100_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055B28 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x180320284 (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z.c)
 */

__int64 __fastcall CUpdateFilesAsyncVectorViewResult::Initialize(
        CUpdateFilesAsyncVectorViewResult *this,
        const struct PICKER_RESULTS *a2)
{
  __int64 result; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *v6; // [rsp+40h] [rbp+18h] BYREF

  result = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v6 = *(IUnknown **)a2;
    v5 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
    result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (__int64 *)this + 6,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               &v6,
               &v5);
    if ( (int)result >= 0 )
      return CPickerResultWithMarshaledCallbacks::MarshalCallbacks(this, a2);
  }
  return result;
}
