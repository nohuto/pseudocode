/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002E7B0
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BC3C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C9A4 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::dtor$0 @ 0x180156569 (_Microsoft--Diagnostics--ETWConsumer--EnsureSessionIsRunning_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState_::_1_::dtor$0 @ 0x18015B44E (_Microsoft--Diagnostics--ETWConsumer--SetSessionForwarderState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$3 @ 0x1801F29D0 (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
