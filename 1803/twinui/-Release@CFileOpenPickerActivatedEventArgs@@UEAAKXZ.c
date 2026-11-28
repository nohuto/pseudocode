/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@UEAAKXZ @ 0x180293EB0
 * Callers:
 *     ?Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ @ 0x180070D10 (-Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ @ 0x180070D20 (-Release@CFileOpenPickerActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WHI@EAAKXZ @ 0x180070D30 (-Release@CFileSavePickerActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WII@EAAKXZ @ 0x180070D40 (-Release@CFileSavePickerActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WJA@EAAKXZ @ 0x180070D50 (-Release@CFileSavePickerActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ @ 0x180070D90 (-Release@CFileOpenPickerActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ @ 0x180070DA0 (-Release@CFileOpenPickerActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WIA@EAAKXZ @ 0x180070DB0 (-Release@CFileSavePickerActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ @ 0x180070DC0 (-Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(this);
}
