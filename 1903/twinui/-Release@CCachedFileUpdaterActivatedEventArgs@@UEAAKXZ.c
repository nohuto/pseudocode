/*
 * XREFs of ?Release@CCachedFileUpdaterActivatedEventArgs@@UEAAKXZ @ 0x18031B270
 * Callers:
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ @ 0x1800D4D60 (-Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ @ 0x1800D4D70 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ @ 0x1800D4D80 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ @ 0x1800D4D90 (-Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WIA@EAAKXZ @ 0x1800D4DA0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WII@EAAKXZ @ 0x1800D4DB0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAKXZ @ 0x1800D4DC0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ @ 0x1800D4DD0 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::Release(CCachedFileUpdaterActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
