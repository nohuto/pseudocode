/*
 * XREFs of ?SetStopResult@?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180007A54
 * Callers:
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180007810 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180012760 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18011212C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

bool __fastcall wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        __int64 a1,
        int a2,
        int *a3)
{
  int v3; // eax
  int v5; // edx
  int v6; // eax
  const struct wil::FailureInfo *v8; // rdx
  _BYTE v9[152]; // [rsp+20h] [rbp-98h] BYREF

  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 < 1 )
  {
    memset_0(v9, 0, 0x90uLL);
    wil::details::WilFailFast((wil::details *)v9, v8);
  }
  v5 = *(_DWORD *)(a1 + 76);
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a1 + 76) = a2;
    v5 = a2;
  }
  if ( a3 )
  {
    *a3 = v5;
    v3 = *(_DWORD *)(a1 + 72);
  }
  v6 = v3 - 1;
  *(_DWORD *)(a1 + 72) = v6;
  return v6 == 0;
}
