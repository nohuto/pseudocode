/*
 * XREFs of ??$As@UIPickerInternal@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180333D70
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180333E44 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IPickerInternal>(
        Microsoft::WRL::ComPtr<IFilePickerInternal> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPickerInternal> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IFilePickerInternal *, GUID *, Microsoft::WRL::ComPtr<IPickerInternal> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           p.ptr_);
}
