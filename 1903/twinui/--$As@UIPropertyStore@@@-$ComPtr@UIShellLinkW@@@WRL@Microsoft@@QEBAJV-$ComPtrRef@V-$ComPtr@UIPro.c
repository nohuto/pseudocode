/*
 * XREFs of ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029E8EC
 * Callers:
 *     ?CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1802A0450 (-CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListIt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(
        Microsoft::WRL::ComPtr<IShellLinkW> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPropertyStore> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IShellLinkW *, GUID *, Microsoft::WRL::ComPtr<IPropertyStore> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           p.ptr_);
}
