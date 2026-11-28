/*
 * XREFs of ??1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257ED0
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027A4AC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     _NotesManager::_ShowView_::_1_::dtor$0_0 @ 0x18027A972 (_NotesManager--_ShowView_--_1_--dtor$0_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ShowViewOuterInternal::~ShowViewOuterInternal(
        NotesManagerTraceLogging::ShowViewOuterInternal *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::ShowViewOuterInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
