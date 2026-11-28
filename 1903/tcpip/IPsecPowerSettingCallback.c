/*
 * XREFs of IPsecPowerSettingCallback @ 0x1C022D960
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 */

__int64 __fastcall IPsecPowerSettingCallback(LPCGUID SettingGuid, __int32 *Value, ULONG ValueLength, PVOID Context)
{
  unsigned int v4; // ebx
  __int32 v5; // ecx

  v4 = 0;
  if ( Value && ValueLength == 4 )
  {
    if ( SettingGuid->Data1 == -517785197
      && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
      && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
      && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
    {
      v5 = *Value;
      _InterlockedExchange((volatile __int32 *)&qword_1C020C110, *Value);
      if ( v5 == 1 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_f1a451b57a41377f5c58b76fa9a6fdda_Traceguids);
        }
        _InterlockedIncrement((_DWORD *)&qword_1C020C110 + 1);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
