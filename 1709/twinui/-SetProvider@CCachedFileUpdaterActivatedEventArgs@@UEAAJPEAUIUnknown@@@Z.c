/*
 * XREFs of ?SetProvider@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z @ 0x1803503B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::SetProvider(
        CCachedFileUpdaterActivatedEventArgs *this,
        CPenWorkspaceExperienceManager *provider)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=((Microsoft::WRL::ComPtr<IUnknown> *)&this->marshaller_, provider);
  return 0LL;
}
