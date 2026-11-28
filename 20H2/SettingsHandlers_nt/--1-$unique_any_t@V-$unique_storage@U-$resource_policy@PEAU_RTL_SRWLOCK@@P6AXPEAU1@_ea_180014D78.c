/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180014D78
 * Callers:
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateApplications_::_1_::dtor$8 @ 0x18023F3A2 (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--EnumerateApplications_--_1_--dtor$8.c)
 *     _SystemSettings::NotificationsDataModel::CTrayEnabledToggle::SetValue_::_1_::dtor$0 @ 0x18023F3B4 (_SystemSettings--NotificationsDataModel--CTrayEnabledToggle--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister_::_1_::dtor$0 @ 0x18024A8D4 (_SystemSettings--NotificationsDataModel--CTrayNotifyImpl--Unregister_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateAvailableApps_::_1_::dtor$0 @ 0x18025727C (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--EnumerateAvai_ea_18025727C.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
