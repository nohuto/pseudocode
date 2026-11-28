/*
 * XREFs of ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004BB00
 * Callers:
 *     ?StopActivity@Execute@LauncherDesktopProvider@@MEAAXXZ @ 0x18004B5D0 (-StopActivity@Execute@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@LaunchUri@LauncherDesktopProvider@@MEAAXXZ @ 0x1800AD200 (-StopActivity@LaunchUri@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@LaunchFiles@LauncherDesktopProvider@@MEAAXXZ @ 0x180160F50 (-StopActivity@LaunchFiles@LauncherDesktopProvider@@MEAAXXZ.c)
 *     ?StopActivity@AssociationWarningPrompt@LauncherDesktopProvider@@MEAAXXZ @ 0x18016B290 (-StopActivity@AssociationWarningPrompt@LauncherDesktopProvider@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800675B8 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this)
{
  _RTL_SRWLOCK *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &lock);
  m_ptr = lock.m_ptr;
  this->m_pActivityData->m_State = Stopped;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
}
