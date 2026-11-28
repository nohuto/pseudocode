/*
 * XREFs of ?zInternalStart@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006A654
 * Callers:
 *     ?StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ @ 0x18006A430 (-StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PerformDelayedInitialization@CUITelemetry@@QEAAXXZ @ 0x18006A4F4 (-StartActivity@PerformDelayedInitialization@CUITelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001EEAC (-LockExclusive@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Para.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18006A6C0 (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(wil::details::static_lazy<CUITelemetry>::get(
                       v3,
                       lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_)
                   + 8) <= 5u )
    *(_QWORD *)(v2 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
