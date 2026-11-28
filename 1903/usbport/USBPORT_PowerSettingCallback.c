/*
 * XREFs of USBPORT_PowerSettingCallback @ 0x1C0021680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_PowerSettingCallback(LPCGUID SettingGuid, _DWORD *Value, ULONG ValueLength, PVOID Context)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_POWER_INTERRUPT_PER_TD_ENABLE.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_POWER_INTERRUPT_PER_TD_ENABLE.Data1 )
    v4 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_POWER_INTERRUPT_PER_TD_ENABLE.Data4;
  if ( !v4 && Value && ValueLength == 4 )
    g_IsInterruptPerTdEnabled = *Value != 0;
  return 0LL;
}
