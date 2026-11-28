/*
 * XREFs of McTemplateU0qq @ 0x1800581C4
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801AD9D4 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801B2500 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1800385FC (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateU0qq(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[6]; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+90h] [rbp+18h] BYREF

  v6 = a3;
  v5[3] = 4LL;
  v5[2] = &v6;
  v5[5] = 4LL;
  v4 = 0;
  v5[4] = &v4;
  return McGenEventWrite(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
