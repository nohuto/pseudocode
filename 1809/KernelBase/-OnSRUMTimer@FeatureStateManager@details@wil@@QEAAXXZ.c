/*
 * XREFs of ?OnSRUMTimer@FeatureStateManager@details@wil@@QEAAXXZ @ 0x18008DACC
 * Callers:
 *     _lambda_960d556a4c08c5461971bfd25fcf20a5_::_lambda_invoker_cdecl_ @ 0x18008C620 (_lambda_960d556a4c08c5461971bfd25fcf20a5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x180090464 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C2A4C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlRelea.c)
 *     ?lock_exclusive@rtlsrwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800C3704 (-lock_exclusive@rtlsrwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_.c)
 */

void __fastcall wil::details::FeatureStateManager::OnSRUMTimer(wil::details::FeatureStateManager *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)this )
  {
    wil::rtlsrwlock::lock_exclusive((char *)this + 40, &v2);
    if ( *((_QWORD *)this + 31) - *((_QWORD *)this + 30) >= 0xCuLL )
    {
      wil_details_WriteSRUMWnfUsageBuffer((char *)this + 240);
      *((_QWORD *)this + 31) = *((_QWORD *)this + 30);
    }
    *((_BYTE *)this + 64) = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v2);
  }
}
