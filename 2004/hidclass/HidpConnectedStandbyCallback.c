/*
 * XREFs of HidpConnectedStandbyCallback @ 0x1C000EEB0
 * Callers:
 *     <none>
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008330 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000F174 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C001D71C (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C001D7A4 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C001D82C (HidpFdoNotifyMonitorOff.c)
 */

__int64 __fastcall HidpConnectedStandbyCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, _QWORD *Context)
{
  int *v6; // r15
  unsigned int v8; // esi
  unsigned int Data1; // ecx
  char v10; // r14
  char v11; // bp
  int v12; // ebx
  KIRQL v13; // al
  int v14; // ebx
  KIRQL v16; // [rsp+78h] [rbp+10h] BYREF

  v6 = Value;
  v8 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Value) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)Value,
      9,
      69,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
  if ( v6 && ValueLength == 4 )
  {
    Data1 = SettingGuid->Data1;
    if ( SettingGuid->Data1 == -517785197
      && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
      && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
      && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
    {
      v10 = 1;
      v11 = 0;
    }
    else
    {
      v10 = 0;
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
          v14 = *v6;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(Value) = 4;
            WPP_RECORDER_SF_qd(
              Context[84],
              (_DWORD)Value,
              9,
              72,
              (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
              *Context,
              *v6);
          }
          LOBYTE(Value) = v14 != 1;
          HidpFdoNotifyMonitorDim(Context, Value);
        }
        goto LABEL_38;
      }
      v11 = 1;
    }
    v12 = *v6;
    if ( *((_DWORD *)Context + 156) == *v6 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v8;
      LOBYTE(Value) = 4;
      WPP_RECORDER_SF_qL(
        Context[84],
        (_DWORD)Value,
        9,
        70,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        *Context,
        *v6);
    }
    else
    {
      *((_DWORD *)Context + 156) = v12;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(Value) = 4;
        WPP_RECORDER_SF_qL(
          Context[84],
          (_DWORD)Value,
          9,
          71,
          (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
          *Context,
          v12);
      }
      if ( v10 )
      {
        if ( v12 == 1 )
        {
          HidpFdoNotifyLowPowerEpoch(Context, 1LL);
        }
        else if ( !v12 )
        {
          v13 = KeAcquireSpinLockRaiseToDpc(Context + 222);
          *((_DWORD *)Context + 438) &= ~0x100u;
          v16 = v13;
          HidFdoRunTimePolicyEngine((__int64)Context, &v16);
          KeReleaseSpinLock(Context + 222, v16);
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
  }
  else
  {
    v8 = -1073741811;
  }
LABEL_38:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Value) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)Value,
      9,
      73,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
  return v8;
}
