/*
 * XREFs of ??1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE60C
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803026FC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     _NotesManager::_ShowView_::_1_::dtor$0_0 @ 0x180302BE7 (_NotesManager--_ShowView_--_1_--dtor$0_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::ShowViewOuterInternal::~ShowViewOuterInternal(
        NotesManagerTraceLogging::ShowViewOuterInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::ShowViewOuterInternal_vtbl *)NotesManagerTraceLogging::ShowViewOuterInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
