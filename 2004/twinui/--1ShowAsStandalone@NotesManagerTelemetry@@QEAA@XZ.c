/*
 * XREFs of ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B0BE8
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802CFE74 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 *     _NotesManager::_ShowAsStandalone_::_1_::dtor$0_0 @ 0x1802CFF8F (_NotesManager--_ShowAsStandalone_--_1_--dtor$0_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802B208C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::ShowAsStandalone::~ShowAsStandalone(
        NotesManagerTelemetry::ShowAsStandalone *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::ShowAsStandalone::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
