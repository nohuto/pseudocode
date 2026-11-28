/*
 * XREFs of TcpipPowerSettingCallback @ 0x1C00EF930
 * Callers:
 *     <none>
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0081918 (IppDeferNetworkStateUpdateProcessing.c)
 *     TcpRepartitionState @ 0x1C010DAF0 (TcpRepartitionState.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C01533FC (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 */

__int64 __fastcall TcpipPowerSettingCallback(
        GUID *SettingGuid,
        unsigned int *Value,
        __int64 ValueLength,
        PVOID Context)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+44h] [rbp+Ch]

  if ( SettingGuid == &GUID_ACDC_POWER_SOURCE )
    goto LABEL_13;
  v4 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
    v4 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
  if ( !v4 )
  {
LABEL_13:
    if ( (unsigned int)ValueLength >= 4 )
    {
      v5 = *Value;
      if ( *Value != TcpipPowerSource )
      {
        TcpipPowerSource = *Value;
        v8 = 1;
        v9 = v5;
        TcpRepartitionState(&v8, Value, ValueLength, Context);
        if ( !v5 )
        {
          v7 = 0LL;
          IppDeferNetworkStateUpdateProcessing(&v7, -1, 0LL, 3);
        }
        IppScheduleWolUpdateOnPowerSourceChangeForProtocol(Ipv4Global, v5);
        IppScheduleWolUpdateOnPowerSourceChangeForProtocol(Ipv6Global, v5);
      }
    }
  }
  return 0LL;
}
