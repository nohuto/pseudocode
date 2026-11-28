/*
 * XREFs of ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017CCE8
 * Callers:
 *     ?GetHalfSnappedViewFromToolWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x1803B8320 (-GetHalfSnappedViewFromToolWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(
        Microsoft::WRL::ComPtr<IApplicationView> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWin32ApplicationView> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IApplicationView *, GUID *, Microsoft::WRL::ComPtr<IWin32ApplicationView> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
           p.ptr_);
}
