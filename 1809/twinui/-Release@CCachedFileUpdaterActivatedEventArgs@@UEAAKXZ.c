/*
 * XREFs of ?Release@CCachedFileUpdaterActivatedEventArgs@@UEAAKXZ @ 0x1802FAE40
 * Callers:
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ @ 0x1800BE310 (-Release@CCachedFileUpdaterActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ @ 0x1800BE320 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ @ 0x1800BE330 (-Release@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ @ 0x1800BE340 (-Release@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WIA@EAAKXZ @ 0x1800BE350 (-Release@CCachedFileUpdaterActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WII@EAAKXZ @ 0x1800BE360 (-Release@CCachedFileUpdaterActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAKXZ @ 0x1800BE370 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ @ 0x1800BE380 (-Release@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
