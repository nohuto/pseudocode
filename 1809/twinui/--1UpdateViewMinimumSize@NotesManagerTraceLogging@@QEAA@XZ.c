/*
 * XREFs of ??1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0A24
 * Callers:
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802E3540 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     _NotesManager::_UpdateViewMinimumSize_::_1_::dtor$0 @ 0x1802E369D (_NotesManager--_UpdateViewMinimumSize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::UpdateViewMinimumSize::~UpdateViewMinimumSize(
        NotesManagerTraceLogging::UpdateViewMinimumSize *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::UpdateViewMinimumSize::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
