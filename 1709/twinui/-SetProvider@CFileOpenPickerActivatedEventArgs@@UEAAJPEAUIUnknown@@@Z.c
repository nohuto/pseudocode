/*
 * XREFs of ?SetProvider@CFileOpenPickerActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z @ 0x1803503D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::SetProvider(
        CFileOpenPickerActivatedEventArgs *this,
        CPenWorkspaceExperienceManager *provider)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=((Microsoft::WRL::ComPtr<IUnknown> *)&this->gap50, provider);
  return 0LL;
}
