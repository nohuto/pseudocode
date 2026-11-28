/*
 * XREFs of ??$As@UIImmersiveApplicationArrayService2@@@?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800110F0
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180011204 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::As<IImmersiveApplicationArrayService2>(
        Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService2> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IImmersiveApplicationArrayService *, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService2> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70,
           p.ptr_);
}
