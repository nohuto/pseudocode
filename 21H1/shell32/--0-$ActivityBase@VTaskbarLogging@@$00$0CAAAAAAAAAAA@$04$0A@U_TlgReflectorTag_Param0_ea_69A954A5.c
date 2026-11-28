/*
 * XREFs of ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x69A954A5
 * Callers:
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x69A955A5 (--4AddRemoveAppBar@AppBarTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV012@@Z @ 0x699A6F30 (--0-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VShel.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        _DWORD *a2,
        bool a3)
{
  char *v4; // ebx
  int v5; // eax
  bool v6; // zf

  *(_DWORD *)this = &wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    0,
    a3);
  v4 = (char *)this + 28;
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>(
    (char *)this + 28,
    (int)(a2 + 7));
  *((_DWORD *)this + 46) = a2[46];
  a2[46] = 0;
  v5 = *((_DWORD *)this + 46);
  if ( v5 )
    v4 = (char *)(v5 + 4);
  *((_DWORD *)this + 6) = v4;
  *((_DWORD *)this + 5) = v4 + 40;
  v6 = a2[4] == 0;
  a2[6] = a2 + 7;
  if ( !v6 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 1));
  return this;
}
