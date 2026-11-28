/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18008E014
 * Callers:
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x18008CAAC (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008D0B4 (-Destroy@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180091524 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18008F350 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?wil_details_RecordCachedUsage@@YAXIPEATwil_details_FeaturePropertyCache@@P6AXIIIPEBD@Z@Z @ 0x18008FA14 (-wil_details_RecordCachedUsage@@YAXIPEATwil_details_FeaturePropertyCache@@P6AXIIIPEBD@Z@Z.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // rbx
  __int64 v4; // rbx
  const char *v5; // [rsp+20h] [rbp-8h]

  v1 = *((_QWORD *)this + 6);
  v3 = (unsigned __int64)(*((_QWORD *)this + 7) - v1) >> 4;
  if ( v3 )
  {
    v4 = v1 + 16 * v3;
    while ( v1 != v4 )
    {
      wil_details_RecordCachedUsage(
        *(_DWORD *)v1,
        *(union wil_details_FeaturePropertyCache **)(v1 + 8),
        (void (*)(unsigned int, unsigned int, unsigned int, const char *))wil::details::WilApi_RecordFeatureUsage);
      v1 += 16LL;
    }
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
    wil::details::WilApi_RecordFeatureUsage(0LL, 0xFEu, 0, 0, v5);
  }
}
