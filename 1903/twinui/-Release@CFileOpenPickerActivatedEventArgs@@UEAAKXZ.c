/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@UEAAKXZ @ 0x18031B290
 * Callers:
 *     ?Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ @ 0x1800D4E10 (-Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ @ 0x1800D4E20 (-Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ @ 0x1800D4E30 (-Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ @ 0x1800D4E40 (-Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WIA@EAAKXZ @ 0x1800D4E50 (-Release@CFileSavePickerActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WII@EAAKXZ @ 0x1800D4E60 (-Release@CFileSavePickerActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WJA@EAAKXZ @ 0x1800D4E70 (-Release@CFileSavePickerActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ @ 0x1800D4E80 (-Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ @ 0x1800D4E90 (-Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerActivatedEventArgs::Release(CFileSavePickerActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
