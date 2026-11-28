/*
 * XREFs of ?Release@CCachedFileUpdaterActivatedEventArgs@@UEAAKXZ @ 0x180293E90
 * Callers:
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ @ 0x180070C60 (-Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ @ 0x180070C70 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ @ 0x180070C80 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ @ 0x180070C90 (-Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WHI@EAAKXZ @ 0x180070CA0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WIA@EAAKXZ @ 0x180070CB0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WII@EAAKXZ @ 0x180070CC0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAKXZ @ 0x180070CD0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
