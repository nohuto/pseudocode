/*
 * XREFs of ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257EA8
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180279F40 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     _NotesManager::_ShowView_::_1_::dtor$0 @ 0x18027A494 (_NotesManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal(
        NotesManagerTraceLogging::ShowViewInternal *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::ShowViewInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
