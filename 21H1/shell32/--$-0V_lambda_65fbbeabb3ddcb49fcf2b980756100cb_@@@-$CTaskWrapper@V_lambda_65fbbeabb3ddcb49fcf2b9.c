/*
 * XREFs of ??$?0V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@QAE@$$QAV_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Z @ 0x6998AC06
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Z @ 0x6998ACE0 (--$Make@V-$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x69A79D99 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0_ea_69A79D99.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>::CTaskWrapper<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>(
        int this,
        int a2)
{
  int result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_DWORD *)this);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 12),
    a2,
    *(_DWORD *)(a2 + 16) != 0);
  *(_DWORD *)(this + 12) = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
  result = this;
  *(_DWORD *)this = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>::`vftable';
  return result;
}
