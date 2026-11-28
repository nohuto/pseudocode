/*
 * XREFs of ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x69A79E0E
 * Callers:
 *     ??0_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAE@ABVWinOldLowStorageCleanup@Shell32LoggingTelemetry@@@Z @ 0x6998B03C (--0_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAE@ABVWinOldLowStorageCleanup@Shell32LoggingTelem.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69A67E43 (--0-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi_ea_69A67E43.c)
 *     ??4?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@ABV01@@Z @ 0x69A79F5C (--4-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2)
{
  *(_DWORD *)this = &wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    0,
    1);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>(
    (char *)this + 28,
    0);
  *((_DWORD *)this + 46) = 0;
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(a2);
  return this;
}
