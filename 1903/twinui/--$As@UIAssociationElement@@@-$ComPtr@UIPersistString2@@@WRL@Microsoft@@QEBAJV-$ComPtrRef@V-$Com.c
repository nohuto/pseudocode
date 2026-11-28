/*
 * XREFs of ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016A264
 * Callers:
 *     AssociationWarningPrompt @ 0x18016B9BC (AssociationWarningPrompt.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180271FC8 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027245C (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(
        Microsoft::WRL::ComPtr<IPersistString2> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssociationElement> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IPersistString2 *, GUID *, Microsoft::WRL::ComPtr<IAssociationElement> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           p.ptr_);
}
