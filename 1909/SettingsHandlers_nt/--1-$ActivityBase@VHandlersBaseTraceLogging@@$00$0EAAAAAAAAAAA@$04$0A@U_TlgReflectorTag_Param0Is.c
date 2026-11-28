/*
 * XREFs of ??1?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180066A98
 * Callers:
 *     ??1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x180157028 (--1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 *     ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x1801B04F4 (--1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180066ACC (--1-$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?reset@?$shared_object@V?$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180067B6C (-reset@-$shared_object@V-$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HandlersBaseTraceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HandlersBaseTraceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<HandlersBaseTraceLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
