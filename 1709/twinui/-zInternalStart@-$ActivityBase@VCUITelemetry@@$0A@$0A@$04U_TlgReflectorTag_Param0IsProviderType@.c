/*
 * XREFs of ?zInternalStart@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800073A0
 * Callers:
 *     ?StartActivity@HideComponent@CUITelemetry@@QEAAXKI@Z @ 0x180007A30 (-StartActivity@HideComponent@CUITelemetry@@QEAAXKI@Z.c)
 *     ?StartActivity@ShowComponent@CUITelemetry@@QEAAXKI@Z @ 0x180007CA4 (-StartActivity@ShowComponent@CUITelemetry@@QEAAXKI@Z.c)
 *     ?StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ @ 0x1800A6664 (-StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PerformDelayedInitialization@CUITelemetry@@QEAAXXZ @ 0x1800A6864 (-StartActivity@PerformDelayedInitialization@CUITelemetry@@QEAAXXZ.c)
 *     ?StartActivity@CloseComponent@CUITelemetry@@QEAAXKI@Z @ 0x1801E91A4 (-StartActivity@CloseComponent@CUITelemetry@@QEAAXKI@Z.c)
 *     ?StartActivity@RemoveComponent@CUITelemetry@@QEAAXI@Z @ 0x1801E927C (-StartActivity@RemoveComponent@CUITelemetry@@QEAAXI@Z.c)
 *     ?StartActivity@SuspendComponent@CUITelemetry@@QEAAXKIE@Z @ 0x1801E9354 (-StartActivity@SuspendComponent@CUITelemetry@@QEAAXKIE@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800070B0 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18007BADC (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  wil::details::static_lazy<CUITelemetry> *v3; // rcx
  _RTL_SRWLOCK *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  if ( wil::details::static_lazy<CUITelemetry>::get(
         v3,
         lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 <= 5 )
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
  else
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  m_ptr = lock.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
}
