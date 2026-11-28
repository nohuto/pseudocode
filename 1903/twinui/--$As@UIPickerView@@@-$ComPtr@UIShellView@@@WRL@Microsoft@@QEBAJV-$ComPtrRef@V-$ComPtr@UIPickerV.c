/*
 * XREFs of ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180334808
 * Callers:
 *     ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z @ 0x18033A5F0 (-_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18033B450 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
        Microsoft::WRL::ComPtr<IShellView> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPickerView> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IShellView *, GUID *, Microsoft::WRL::ComPtr<IPickerView> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
           p.ptr_);
}
