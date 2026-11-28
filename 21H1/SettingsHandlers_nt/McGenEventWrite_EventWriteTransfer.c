/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x1800B3A70
 * Callers:
 *     ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B4110 (-Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     McTemplateU0zzzqqtqzzzdz_EventWriteTransfer @ 0x1800C7440 (McTemplateU0zzzqqtqzzzdz_EventWriteTransfer.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800C760C (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801463F0 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180149830 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180174CF0 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801D1598 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801D4394 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1801D4770 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1801D66C0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801D7CA0 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1802102B0 (McTemplateU0z_EventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
