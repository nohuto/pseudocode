/*
 * XREFs of _lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_ @ 0x18011BD10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x18011F11C (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 */

void __fastcall lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_(
        _TP_CALLBACK_INSTANCE *__p1,
        char *context,
        _TP_TIMER *__p3)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+38h] [rbp+10h] BYREF

  if ( *context )
  {
    wil::srwlock::lock_exclusive((wil::srwlock *)context + 5, &result);
    if ( *((_QWORD *)context + 31) - *((_QWORD *)context + 30) >= 0xCuLL )
    {
      wil_details_WriteSRUMWnfUsageBuffer((wil::details_abi::heap_vector<wil_details_FeatureUsageSRUM> *)(context + 240));
      *((_QWORD *)context + 31) = *((_QWORD *)context + 30);
    }
    context[64] = 0;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
  }
}
