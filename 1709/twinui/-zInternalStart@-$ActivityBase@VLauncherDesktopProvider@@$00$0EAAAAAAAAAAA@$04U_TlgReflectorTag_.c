/*
 * XREFs of ?zInternalStart@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000E580
 * Callers:
 *     ??$?0PEBG@Execute@LauncherDesktopProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z @ 0x18000E794 (--$-0PEBG@Execute@LauncherDesktopProvider@@AEAA@U-$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z.c)
 *     ?StartActivity@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBG@Z @ 0x1801ABEC4 (-StartActivity@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBG@Z.c)
 *     ?StartActivity@LaunchUri@LauncherDesktopProvider@@QEAAXPEBG@Z @ 0x1801AC0DC (-StartActivity@LaunchUri@LauncherDesktopProvider@@QEAAXPEBG@Z.c)
 *     ?StartActivity@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBG@Z @ 0x1801B7174 (-StartActivity@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800070B0 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18000E87C (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     TraceLoggingProviderEnabled @ 0x18007E360 (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  wil::details::static_lazy<LauncherDesktopProvider> *v3; // rcx
  LauncherDesktopProvider *v4; // rax
  _RTL_SRWLOCK *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v4 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         v3,
         (void (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v4->m_providerHandle, 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  else
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
  m_ptr = lock.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
}
