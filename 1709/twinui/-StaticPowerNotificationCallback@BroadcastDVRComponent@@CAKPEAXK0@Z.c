/*
 * XREFs of ?StaticPowerNotificationCallback@BroadcastDVRComponent@@CAKPEAXK0@Z @ 0x1800B7250
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerNotificationCallback@BroadcastDVRComponent@@AEAAXK@Z @ 0x18003B7BC (-PowerNotificationCallback@BroadcastDVRComponent@@AEAAXK@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::StaticPowerNotificationCallback(
        BroadcastDVRComponent *pContext,
        unsigned int type,
        _QWORD *pInputSetting)
{
  __int64 v3; // rax

  if ( pInputSetting )
  {
    v3 = *pInputSetting - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    if ( *pInputSetting == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
      v3 = pInputSetting[1] - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
    if ( !v3 )
      BroadcastDVRComponent::PowerNotificationCallback(pContext, *((unsigned __int8 *)pInputSetting + 20));
  }
  return 0LL;
}
