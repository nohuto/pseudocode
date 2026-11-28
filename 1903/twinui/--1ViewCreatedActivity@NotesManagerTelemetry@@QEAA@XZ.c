/*
 * XREFs of ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE798
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FDF54 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     _NotesManager::_HandleViewCreated_::_1_::dtor$1 @ 0x1802FE1ED (_NotesManager--_HandleViewCreated_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DF98C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity(
        NotesManagerTelemetry::ViewCreatedActivity *this)
{
  this->__vftable = (NotesManagerTelemetry::ViewCreatedActivity_vtbl *)NotesManagerTelemetry::ViewCreatedActivity::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
