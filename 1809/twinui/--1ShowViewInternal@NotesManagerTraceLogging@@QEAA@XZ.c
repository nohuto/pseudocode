/*
 * XREFs of ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0898
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E1B58 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     _NotesManager::_ShowView_::_1_::dtor$0 @ 0x1802E20B3 (_NotesManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal(
        NotesManagerTraceLogging::ShowViewInternal *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::ShowViewInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
