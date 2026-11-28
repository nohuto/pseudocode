/*
 * XREFs of ??4?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x699A6FA0
 * Callers:
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x69950D14 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x6999C60F (-reset@-$shared_object@V-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ??4?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV012@$$QAV012@@Z @ 0x699A7029 (--4-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VTask.c)
 */

int __thiscall wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
        int this,
        _DWORD *a2)
{
  int v3; // eax
  int v4; // eax
  wil::details::ThreadFailureCallbackHolder *v5; // ecx
  int v6; // eax
  bool v7; // zf

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::operator=(a2 + 7);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(this + 184));
  *(_DWORD *)(this + 184) = a2[46];
  a2[46] = 0;
  v3 = *(_DWORD *)(this + 184);
  if ( v3 )
    v4 = v3 + 4;
  else
    v4 = this + 28;
  *(_DWORD *)(this + 24) = v4;
  v5 = (wil::details::ThreadFailureCallbackHolder *)(this + 4);
  *(_DWORD *)(this + 20) = v4 + 40;
  v6 = *(_DWORD *)(this + 16);
  if ( a2[4] )
  {
    if ( !v6 )
      wil::details::ThreadFailureCallbackHolder::StartWatching(v5);
  }
  else if ( v6 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v5);
  }
  v7 = a2[4] == 0;
  a2[6] = a2 + 7;
  if ( !v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 1));
  return this;
}
