/*
 * XREFs of ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180258088
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802777A4 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$0 @ 0x180277B19 (_NotesManager--_OnViewDestroyed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259534 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::ViewDestroyedActivity::~ViewDestroyedActivity(
        NotesManagerTelemetry::ViewDestroyedActivity *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::ViewDestroyedActivity::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
