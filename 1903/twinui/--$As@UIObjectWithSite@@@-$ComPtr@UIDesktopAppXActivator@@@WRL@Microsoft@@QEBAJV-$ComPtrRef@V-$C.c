/*
 * XREFs of ??$As@UIObjectWithSite@@@?$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014A6D8
 * Callers:
 *     ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x18014CE30 (-Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ.c)
 *     ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x180193620 (-Execute@PackagedApplicationExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDesktopAppXActivator>::As<IObjectWithSite>(
        Microsoft::WRL::ComPtr<IDesktopAppXActivator> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithSite> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IDesktopAppXActivator *, GUID *, Microsoft::WRL::ComPtr<IObjectWithSite> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
           p.ptr_);
}
