/*
 * XREFs of ??1DisableActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFDEC
 * Callers:
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DA678 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 *     _NotesManager::_DisableActivationTimeout_::_1_::dtor$0 @ 0x1802DA831 (_NotesManager--_DisableActivationTimeout_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeout::~DisableActivationTimeout(
        NotesManagerTraceLogging::DisableActivationTimeout *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::DisableActivationTimeout::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
