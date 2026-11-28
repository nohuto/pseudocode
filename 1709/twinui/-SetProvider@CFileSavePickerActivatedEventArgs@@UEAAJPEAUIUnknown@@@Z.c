/*
 * XREFs of ?SetProvider@CFileSavePickerActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z @ 0x1803503F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::SetProvider(
        CFileSavePickerActivatedEventArgs *this,
        CPenWorkspaceExperienceManager *provider)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=((Microsoft::WRL::ComPtr<IUnknown> *)&this->_kind, provider);
  return 0LL;
}
