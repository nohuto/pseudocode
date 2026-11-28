/*
 * XREFs of ??1ResetActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE29C
 * Callers:
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ @ 0x1802FDCD8 (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::dtor$0 @ 0x1802FDEE8 (_NotesManager--_HandleResetActivationTimeoutPolicyTimerReturn_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::ResetActivationTimeout::~ResetActivationTimeout(
        NotesManagerTraceLogging::ResetActivationTimeout *this)
{
  this->__vftable = (NotesManagerTraceLogging::ResetActivationTimeout_vtbl *)NotesManagerTraceLogging::ResetActivationTimeout::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
