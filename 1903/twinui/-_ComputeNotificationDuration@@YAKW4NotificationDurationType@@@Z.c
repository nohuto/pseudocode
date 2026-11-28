/*
 * XREFs of ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x180406070
 * Callers:
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404BC8 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x18040B5B8 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ComputeNotificationDuration(const NotificationDurationType notificationDurationMode)
{
  int v1; // edi
  unsigned int v2; // ebx
  unsigned int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  unsigned int ulMessageDuration; // [rsp+30h] [rbp+8h] BYREF

  if ( notificationDurationMode )
  {
    if ( notificationDurationMode == MtcUIOff )
    {
      v1 = 3000;
      v2 = 2000;
    }
    else
    {
      v1 = 0;
      v2 = 0;
    }
  }
  else
  {
    v1 = 2000;
    v2 = 3000;
  }
  if ( SystemParametersInfoW(0x2016u, 0, &ulMessageDuration, 0) )
  {
    v3 = 1000 * ulMessageDuration;
    v4 = v2 + v1;
    v2 = 15000;
    if ( 1000 * ulMessageDuration <= v4 )
      v3 = v4;
    v5 = v3 - v1;
    if ( v5 < 0x3A98 )
      return v5;
  }
  return v2;
}
