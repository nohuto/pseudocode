/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180061CDC
 * Callers:
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x180061C58 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180061E1C (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x18006387C (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     _lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_ @ 0x180062068 (_lambda_a6162ed205bf533298d20564adf5c8f3_--_lambda_invoker_cdecl_.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180062290 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180063334 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v5; // rbx
  unsigned __int8 *buffer; // rdi
  unsigned __int8 *v7; // rbx
  volatile signed __int32 *v8; // rsi
  signed __int32 v9; // r15d
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change *v10; // rsi
  __int64 v11; // r8
  void (__fastcall *v12)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 kind; // rdx
  __int64 v14; // rcx
  unsigned __int64 count; // [rsp+38h] [rbp-29h] BYREF
  __int64 v16; // [rsp+40h] [rbp-21h] BYREF
  __int64 *context; // [rsp+48h] [rbp-19h] BYREF
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change changes[8]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v19; // [rsp+98h] [rbp+37h] BYREF

  v5 = (unsigned __int64)(this->m_cachedUsageTrackingData.m_data.bufferEnd
                        - this->m_cachedUsageTrackingData.m_data.buffer) >> 4;
  if ( v5 )
  {
    buffer = this->m_cachedUsageTrackingData.m_data.buffer;
    v7 = &buffer[16 * v5];
    while ( 1 )
    {
      if ( buffer == v7 )
      {
        this->m_cachedUsageTrackingData.m_data.bufferEnd = this->m_cachedUsageTrackingData.m_data.buffer;
        wil::details::WilApi_RecordFeatureUsage(0, 0xFEu, 0, a4);
        return;
      }
      memset_0(&changes[1], 0, 0x40uLL);
      v16 = 0LL;
      v8 = (volatile signed __int32 *)*((_QWORD *)buffer + 1);
      context = &v16;
      changes[0] = (wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change)&changes[1];
      BYTE4(count) = 0;
      do
      {
        LODWORD(count) = *v8;
        LODWORD(count) = *v8;
        v9 = count;
      }
      while ( lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_(
                (wil_details_FeaturePropertyCache *)&count,
                &context)
           && v9 != _InterlockedCompareExchange(v8, count, v9) );
      v10 = &changes[1];
      do
      {
        v11 = v10->count;
        if ( !(_DWORD)v11 )
          goto LABEL_8;
        v12 = g_wil_details_internalRecordFeatureUsage;
        if ( g_wil_details_internalRecordFeatureUsage )
        {
          kind = (unsigned int)v10->kind;
          v14 = *(unsigned int *)buffer;
          if ( g_wil_details_internalRecordFeatureUsage == wil::details::WilApiImpl_RecordFeatureUsage )
          {
            wil::details::WilApiImpl_RecordFeatureUsage(v14, kind, v11, 0LL);
            goto LABEL_8;
          }
        }
        else
        {
          v12 = g_wil_details_apiRecordFeatureUsage;
          if ( !g_wil_details_apiRecordFeatureUsage )
            goto LABEL_8;
          kind = (unsigned int)v10->kind;
          v14 = *(unsigned int *)buffer;
        }
        v12(v14, kind, v11, 0LL);
LABEL_8:
        ++v10;
      }
      while ( v10 != (wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change *)&v19 );
      buffer += 16;
    }
  }
}
