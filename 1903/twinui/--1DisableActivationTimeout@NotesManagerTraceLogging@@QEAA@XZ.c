/*
 * XREFs of ??1DisableActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDB44
 * Callers:
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FAB98 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 *     _NotesManager::_DisableActivationTimeout_::_1_::dtor$0 @ 0x1802FAD51 (_NotesManager--_DisableActivationTimeout_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeout::~DisableActivationTimeout(
        NotesManagerTraceLogging::DisableActivationTimeout *this)
{
  this->__vftable = (NotesManagerTraceLogging::DisableActivationTimeout_vtbl *)NotesManagerTraceLogging::DisableActivationTimeout::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
