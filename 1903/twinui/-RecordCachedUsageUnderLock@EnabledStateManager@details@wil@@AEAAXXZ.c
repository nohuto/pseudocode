/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180025104
 * Callers:
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x18000AA28 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1800250C4 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x1800DE890 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     _lambda_13f119b44549d7aec2177494846f39c3_::_lambda_invoker_cdecl_ @ 0x180023B90 (_lambda_13f119b44549d7aec2177494846f39c3_--_lambda_invoker_cdecl_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180025230 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int8 *buffer; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int8 *v7; // rbx
  volatile signed __int32 *v8; // rsi
  signed __int32 v9; // r15d
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change *v10; // rsi
  __int64 v11; // r8
  void (__fastcall *v12)(unsigned int, unsigned int, unsigned int, const char *); // rax
  unsigned __int64 count; // [rsp+38h] [rbp-29h] BYREF
  __int64 v14; // [rsp+40h] [rbp-21h] BYREF
  __int64 *context; // [rsp+48h] [rbp-19h] BYREF
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change changes[8]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v17; // [rsp+98h] [rbp+37h] BYREF

  buffer = this->m_cachedUsageTrackingData.m_data.buffer;
  v6 = (unsigned __int64)(this->m_cachedUsageTrackingData.m_data.bufferEnd - buffer) >> 4;
  if ( v6 )
  {
    v7 = &buffer[16 * v6];
    while ( buffer != v7 )
    {
      memset_0(&changes[1], 0, 0x40uLL);
      v14 = 0LL;
      v8 = (volatile signed __int32 *)*((_QWORD *)buffer + 1);
      context = &v14;
      changes[0] = (wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change)&changes[1];
      do
      {
        LODWORD(count) = *v8;
        LODWORD(count) = *v8;
        v9 = count;
      }
      while ( lambda_13f119b44549d7aec2177494846f39c3_::_lambda_invoker_cdecl_(
                (wil_details_FeaturePropertyCache *)&count,
                (wil_details_FeaturePropertyCache *)&context)
           && v9 != _InterlockedCompareExchange(v8, count, v9) );
      v10 = &changes[1];
      do
      {
        v11 = v10->count;
        if ( (_DWORD)v11 )
        {
          v12 = g_wil_details_internalRecordFeatureUsage;
          if ( g_wil_details_internalRecordFeatureUsage || (v12 = g_wil_details_apiRecordFeatureUsage) != 0LL )
            v12(*(_DWORD *)buffer, v10->kind, v11, 0LL);
        }
        ++v10;
      }
      while ( v10 != (wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change *)&v17 );
      buffer += 16;
    }
    this->m_cachedUsageTrackingData.m_data.bufferEnd = this->m_cachedUsageTrackingData.m_data.buffer;
    wil::details::WilApi_RecordFeatureUsage(0, 0xFEu, 0, a4);
  }
}
