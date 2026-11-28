/*
 * XREFs of ExpressLinkPowerSchemeCallback @ 0x1C004FAA0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0011FA4 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C00120FC (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00122C4 (ExpressLinkEnableL0sState.c)
 */

__int64 __fastcall ExpressLinkPowerSchemeCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        ULONG ValueLength,
        _QWORD **Context)
{
  __int64 v6; // r10
  __int64 v7; // rsi
  NTSTATUS v8; // ebp

  v6 = *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 == *(_QWORD *)&SettingGuid->Data1 )
    v6 = *(_QWORD *)GUID_PCIEXPRESS_ASPM_POLICY.Data4 - *(_QWORD *)SettingGuid->Data4;
  if ( v6 || !Value || ValueLength != 4 )
    return 3221225473LL;
  v7 = *Context[1];
  PciBus_PowerReference(v7, 5, 4, (int)Context);
  v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 24), 0LL, File, 1u, 0x20u);
  if ( v8 >= 0 )
  {
    if ( *Value )
    {
      if ( *Value == 1 )
      {
        ExpressLinkEnableL0sState((__int64)Context);
      }
      else if ( *Value == 2 )
      {
        ExpressLinkEnableL0sL1State((__int64)Context);
      }
    }
    else
    {
      ExpressLinkDisableL0sL1State((__int64)Context);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 24), 0LL, 0x20u);
    PciBus_PowerDereference((volatile signed __int32 *)v7, 5);
    return 0LL;
  }
  else
  {
    PciBus_PowerDereference((volatile signed __int32 *)v7, 5);
    return (unsigned int)v8;
  }
}
