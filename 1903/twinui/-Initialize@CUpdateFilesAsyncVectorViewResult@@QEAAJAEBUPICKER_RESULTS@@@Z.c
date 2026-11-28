/*
 * XREFs of ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x180340054
 * Callers:
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033E014 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803400E4 (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z.c)
 */

HRESULT __fastcall CUpdateFilesAsyncVectorViewResult::Initialize(
        CUpdateFilesAsyncVectorViewResult *this,
        const PICKER_RESULTS *results)
{
  HRESULT result; // eax
  MARSHAL_KIND v5; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *pResults; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  if ( results->pResults )
  {
    pResults = results->pResults;
    v5 = MK_WEAK;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_marshalResults);
    result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               &this->_marshalResults.m_marshal.ptr_,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               &pResults,
               &v5);
    if ( result >= 0 )
      return CPickerResultWithMarshaledCallbacks::MarshalCallbacks(this, results);
  }
  return result;
}
