/*
 * XREFs of ??1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDB70
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FD280 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 *     _NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn_::_1_::dtor$0 @ 0x1802FD47A (_NotesManager--_HandleDisableActivationTimeoutPolicyTimerReturn_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::~DisableActivationTimeoutTimerReturn(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *this)
{
  this->__vftable = (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn_vtbl *)NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
