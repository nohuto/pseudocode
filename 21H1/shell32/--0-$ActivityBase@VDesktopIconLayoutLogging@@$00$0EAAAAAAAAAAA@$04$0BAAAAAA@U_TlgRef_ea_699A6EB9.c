/*
 * XREFs of ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x699A6EB9
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x69950D14 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE?AV12@XZ @ 0x69950F29 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE-AV12@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV012@@Z @ 0x699A6F30 (--0-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VShel.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        _DWORD *a2,
        bool a3)
{
  char *v4; // ebx
  int v5; // eax
  bool v6; // zf

  *(_DWORD *)this = &wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    0,
    a3);
  v4 = (char *)this + 28;
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>(a2 + 7);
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
