/*
 * XREFs of ?SetProvider@CFileSavePickerActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z @ 0x18031C080
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::SetProvider(
        CFileSavePickerActivatedEventArgs *this,
        IImmersiveMonitor *provider)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_activationValueSetReference,
    provider);
  return 0LL;
}
