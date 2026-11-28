/*
 * XREFs of McTemplateU0jq @ 0x1804C393C
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000B060 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18000BCC4 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x1804C47E0 (-OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x1800BC3DC (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jq(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+38h] [rbp-30h]
  int v7; // [rsp+3Ch] [rbp-2Ch]
  int *v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = a4;
  v5[2] = a3;
  v7 = 0;
  v6 = 16;
  v8 = &v11;
  v10 = 0;
  v9 = 4;
  return McGenEventWriteUM(a1, a2, 3u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
