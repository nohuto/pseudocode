/*
 * XREFs of ?IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180016390
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800AE354 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsEnterpriseDataReady(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return _InterlockedCompareExchange64((volatile signed __int64 *)this + 201, 0LL, 0LL) != 0;
}
