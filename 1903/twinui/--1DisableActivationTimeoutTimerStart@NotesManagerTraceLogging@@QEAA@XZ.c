/*
 * XREFs of ??1DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDB9C
 * Callers:
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180302DE8 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     _NotesManager::_StartDisableActivationTimeoutTimer_::_1_::dtor$0 @ 0x180302F2B (_NotesManager--_StartDisableActivationTimeoutTimer_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::~DisableActivationTimeoutTimerStart(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerStart *this)
{
  this->__vftable = (NotesManagerTraceLogging::DisableActivationTimeoutTimerStart_vtbl *)NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
