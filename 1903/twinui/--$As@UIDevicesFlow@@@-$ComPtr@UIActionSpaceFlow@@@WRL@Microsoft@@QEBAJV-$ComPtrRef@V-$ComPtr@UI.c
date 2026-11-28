/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180195CA0
 * Callers:
 *     _lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_::operator() @ 0x1800BBF78 (_lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_--operator().c)
 *     _lambda_883db74fa505379b99bcf3e878d9b930_::operator() @ 0x1801969A4 (_lambda_883db74fa505379b99bcf3e878d9b930_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(
        Microsoft::WRL::ComPtr<IActionSpaceFlow> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDevicesFlow> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IActionSpaceFlow *, GUID *, Microsoft::WRL::ComPtr<IDevicesFlow> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
           p.ptr_);
}
