/*
 * XREFs of ?zInternalStart@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004B9CC
 * Callers:
 *     ?StartActivity@Execute@LauncherDesktopProvider@@QEAAXXZ @ 0x18004B710 (-StartActivity@Execute@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ??$?0$$V@LaunchUri@LauncherDesktopProvider@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x1800A44AC (--$-0$$V@LaunchUri@LauncherDesktopProvider@@AEAA@U-$integral_constant@D$00@wistd@@PEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x180160CD0 (-StartActivityWithCorrelationVector@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x18016B168 (-StartActivityWithCorrelationVector@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBD@.c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18004BA4C (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800675B8 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     TraceLoggingProviderEnabled @ 0x180068718 (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  wil::details::static_lazy<LauncherDesktopProvider> *v3; // rcx
  LauncherDesktopProvider *v4; // rax
  _RTL_SRWLOCK *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v4 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         v3,
         (void (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v4->m_providerHandle, 5u, 0x400000000000uLL) )
  {
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  }
  else
  {
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
    *(_QWORD *)m_pActivityData->m_Id.Data4 = 0LL;
  }
  m_ptr = lock.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
}
