/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18000D060
 * Callers:
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18000C4AC (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 * Callees:
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x18000D014 (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetState(CSyncStatusProviderInfo *this, enum SYNCSTATUS_PROVIDER_STATE *a2)
{
  *(_DWORD *)a2 = CSyncStatusProviderInfo::GetState((__int64)this);
  return 0LL;
}
