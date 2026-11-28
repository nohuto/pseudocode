/*
 * XREFs of ??1DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCBAC
 * Callers:
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180301E48 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     _NotesManager::_StartDisableActivationTimeoutTimer_::_1_::dtor$0 @ 0x180301F8B (_NotesManager--_StartDisableActivationTimeoutTimer_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800482EC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::~DisableActivationTimeoutTimerStart(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerStart *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
