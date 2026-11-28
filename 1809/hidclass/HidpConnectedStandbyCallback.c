/*
 * XREFs of HidpConnectedStandbyCallback @ 0x1C000A140
 * Callers:
 *     <none>
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000A388 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C001AD68 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C001ADF0 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C001AE78 (HidpFdoNotifyMonitorOff.c)
 */

__int64 __fastcall HidpConnectedStandbyCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, _QWORD *Context)
{
  unsigned int v4; // r14d
  int *v7; // rsi
  unsigned int Data1; // ecx
  char v10; // bp
  char v11; // r15
  int v12; // edi
  __int64 v13; // rax
  __int64 v14; // rcx
  KIRQL v15; // al
  int v17; // edi
  __int64 v18; // rdx
  KIRQL v19; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0;
  v7 = Value;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Value) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)Value,
      9,
      69,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  }
  if ( !v7 || ValueLength != 4 )
  {
    v4 = -1073741811;
    goto LABEL_15;
  }
  Data1 = SettingGuid->Data1;
  if ( SettingGuid->Data1 == -517785197
    && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
    && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
    && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
  {
    v10 = 1;
    v11 = 0;
    goto LABEL_10;
  }
  v10 = 0;
  if ( Data1 == 41095189
    && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_MONITOR_POWER_ON.Data2
    && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_MONITOR_POWER_ON.Data4
    && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_MONITOR_POWER_ON.Data4[4] )
  {
    v11 = 1;
LABEL_10:
    v12 = *v7;
    v13 = *Context;
    v14 = Context[75];
    if ( *((_DWORD *)Context + 138) == *v7 )
    {
      LOBYTE(Value) = 4;
      WPP_RECORDER_SF_qL(v14, (_DWORD)Value, 9, 70, (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids, v13, *v7);
    }
    else
    {
      *((_DWORD *)Context + 138) = v12;
      LOBYTE(Value) = 4;
      WPP_RECORDER_SF_qL(v14, (_DWORD)Value, 9, 71, (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids, v13, v12);
      if ( v10 )
      {
        if ( v12 == 1 )
        {
          LOBYTE(Value) = 1;
          HidpFdoNotifyLowPowerEpoch(Context, Value);
        }
        else if ( !v12 )
        {
          v15 = KeAcquireSpinLockRaiseToDpc(Context + 213);
          *((_DWORD *)Context + 420) &= ~0x100u;
          v19 = v15;
          HidFdoRunTimePolicyEngine((__int64)Context, &v19);
          KeReleaseSpinLock(Context + 213, v19);
        }
      }
      else if ( v11 )
      {
        if ( v12 )
        {
          HidpFdoNotifyMonitorOff(Context, 0LL);
        }
        else
        {
          LOBYTE(Value) = 1;
          HidpFdoNotifyMonitorOff(Context, Value);
        }
      }
    }
    goto LABEL_15;
  }
  if ( Data1 == 1877382486
    && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data2
    && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4
    && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data4[4] )
  {
    v17 = *v7;
    LOBYTE(Value) = 4;
    WPP_RECORDER_SF_qd(
      Context[75],
      (_DWORD)Value,
      9,
      72,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
      *Context,
      *v7);
    LOBYTE(v18) = v17 != 1;
    HidpFdoNotifyMonitorDim(Context, v18);
  }
LABEL_15:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Value) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)Value,
      9,
      73,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  }
  return v4;
}
