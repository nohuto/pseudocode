/*
 * XREFs of ??1?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802E3C30
 * Callers:
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1802E3CB4 (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ??1LongPress@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1802E3CDC (--1LongPress@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1802E3D04 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802E3C64 (--1-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VCl.c)
 *     ?reset@?$shared_object@V?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802ECCF8 (-reset@-$shared_object@V-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 */

void __fastcall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
