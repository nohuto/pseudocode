/*
 * XREFs of ??1DisableActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257520
 * Callers:
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180272A60 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 *     _NotesManager::_DisableActivationTimeout_::_1_::dtor$0 @ 0x180272C0D (_NotesManager--_DisableActivationTimeout_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeout::~DisableActivationTimeout(
        NotesManagerTraceLogging::DisableActivationTimeout *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::DisableActivationTimeout::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
