/*
 * XREFs of McGenEventRegister_EventRegister @ 0x18000CC2C
 * Callers:
 *     DllMain @ 0x18000F0E0 (DllMain.c)
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180081480 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ??0CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800CA3E0 (--0CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ.c)
 *     ??0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18014662C (--0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventRegister_EventRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  ULONG result; // eax

  result = 0;
  if ( !*a4 )
    return EventRegister(a1, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
  return result;
}
