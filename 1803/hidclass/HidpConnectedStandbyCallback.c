/*
 * XREFs of HidpConnectedStandbyCallback @ 0x1C00127E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C00155D8 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C0015654 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C00156D0 (HidpFdoNotifyMonitorOff.c)
 */

__int64 __fastcall HidpConnectedStandbyCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, _QWORD *Context)
{
  unsigned int v5; // r15d
  void *v9; // rdx
  unsigned int Data1; // ecx
  char v11; // bp
  char v12; // si
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rdx

  v5 = 0;
  v9 = &WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      9,
      69,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
    v9 = &WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids;
  }
  if ( !Value || ValueLength != 4 )
  {
    v5 = -1073741811;
    goto LABEL_34;
  }
  Data1 = SettingGuid->Data1;
  if ( SettingGuid->Data1 == -517785197
    && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
    && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
    && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
  {
    v11 = 1;
    v12 = 0;
  }
  else
  {
    v11 = 0;
    if ( Data1 != 41095189
      || *(_DWORD *)&SettingGuid->Data2 != *(_DWORD *)&GUID_MONITOR_POWER_ON.Data2
      || *(_DWORD *)SettingGuid->Data4 != *(_DWORD *)GUID_MONITOR_POWER_ON.Data4
      || *(_DWORD *)&SettingGuid->Data4[4] != *(_DWORD *)&GUID_MONITOR_POWER_ON.Data4[4] )
    {
      if ( Data1 == 1877382486
        && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data2
        && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4
        && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data4[4] )
      {
        v16 = *Value;
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_qd(
          Context[75],
          (_DWORD)v9,
          9,
          72,
          (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
          *Context,
          *Value);
        LOBYTE(v17) = v16 != 1;
        HidpFdoNotifyMonitorDim(Context, v17);
      }
      goto LABEL_34;
    }
    v12 = 1;
  }
  v13 = *Value;
  v14 = *Context;
  v15 = Context[75];
  if ( *((_DWORD *)Context + 138) == *Value )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_qd(v15, (_DWORD)v9, 9, 70, (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids, v14, *Value);
    goto LABEL_34;
  }
  *((_DWORD *)Context + 138) = v13;
  LOBYTE(v9) = 4;
  WPP_RECORDER_SF_qd(v15, (_DWORD)v9, 9, 71, (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids, v14, v13);
  if ( v11 )
  {
    if ( v13 == 1 )
    {
      LOBYTE(v9) = 1;
LABEL_20:
      HidpFdoNotifyLowPowerEpoch(Context, v9);
      goto LABEL_34;
    }
    if ( !v13 )
    {
      v9 = 0LL;
      goto LABEL_20;
    }
  }
  else if ( v12 )
  {
    if ( v13 )
      v9 = 0LL;
    else
      LOBYTE(v9) = 1;
    HidpFdoNotifyMonitorOff(Context, v9);
  }
LABEL_34:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      9,
      73,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
  return v5;
}
