/*
 * XREFs of ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18014B480
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B53E0 (McGenEventWrite_EventWriteTransfer.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x18014B554 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE a1,
        unsigned __int16 *a2,
        PTP_WORK a3)
{
  int v4; // eax
  __int64 v5; // r8
  HANDLE ProcessHeap; // rax
  int v7; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+48h] [rbp-38h] BYREF
  int *v10; // [rsp+58h] [rbp-28h]
  int v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+64h] [rbp-1Ch]
  _QWORD *v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+70h] [rbp-10h]
  int v15; // [rsp+74h] [rbp-Ch]

  v8[1] = -2LL;
  v8[0] = a2;
  v4 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(a2);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
  {
    LODWORD(v8[0]) = 0;
    v7 = v4;
    v10 = &v7;
    v11 = 4;
    v12 = 0;
    v13 = v8;
    v14 = 4;
    v15 = 0;
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &CorpDeviceUnmanagementResult,
      v5,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
  if ( a2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a2);
  }
}
