/*
 * XREFs of ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18011D724
 * Callers:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180013BFC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     _lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_ @ 0x18011BD00 (_lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180039A7C (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall wil::details::EnabledStateManager::OnStateChange(wil::details::EnabledStateManager *this)
{
  wil_details_FeaturePropertyCache **buffer; // rdi
  unsigned __int8 *v3; // rsi
  __int64 (__fastcall *v4)(wil_details_FeaturePropertyCache *, void *); // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  if ( this->m_fInitialized )
  {
    wil::srwlock::lock_exclusive(&this->m_lock, &lock);
    buffer = (wil_details_FeaturePropertyCache **)this->m_cachedFeatureProperties.m_data.buffer;
    v3 = (unsigned __int8 *)buffer
       + ((this->m_cachedFeatureProperties.m_data.bufferEnd - (unsigned __int8 *)buffer) & 0xFFFFFFFFFFFFFFF0uLL);
    while ( buffer != (wil_details_FeaturePropertyCache **)v3 )
    {
      v4 = wil_details_SetEnabledAndHasNotificationStateCallback;
      if ( *(_DWORD *)buffer )
        v4 = (__int64 (__fastcall *)(wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
      wil_details_ModifyFeatureData(buffer[1], (int (__fastcall *)(wil_details_FeaturePropertyCache *, void *))v4, 0LL);
      buffer += 2;
    }
    this->m_cachedFeatureProperties.m_data.bufferEnd = this->m_cachedFeatureProperties.m_data.buffer;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  }
}
