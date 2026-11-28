/*
 * XREFs of ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801940E4
 * Callers:
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180194228 (_lambda_61f6224c0980ca8388a5a985b192704f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<IShellItem>(
        CMarshaledInterface *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem> > pp)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)pp.ptr_);
  return CMarshaledInterface::_Unmarshal(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&pp.ptr_->ptr_, 0);
}
