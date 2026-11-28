/*
 * XREFs of ExpressLinkPowerSchemeCallback @ 0x1C0055750
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0012418 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0012620 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00128AC (ExpressLinkEnableL0sState.c)
 */

__int64 __fastcall ExpressLinkPowerSchemeCallback(
        LPCGUID SettingGuid,
        int *Value,
        ULONG ValueLength,
        struct _KEVENT *Context)
{
  __int64 v5; // r10
  int v6; // ebx
  int v7; // r8d
  int v8; // r9d
  bool v9; // zf
  __int64 Flink; // rbp
  NTSTATUS v12; // r14d
  int v13; // ebx

  v5 = *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 == *(_QWORD *)&SettingGuid->Data1 )
    v5 = *(_QWORD *)GUID_PCIEXPRESS_ASPM_POLICY.Data4 - *(_QWORD *)SettingGuid->Data4;
  if ( v5 || !Value || ValueLength != 4 )
    return 3221225473LL;
  v6 = *Value;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Context[47], Executive, 0, 0, 0LL);
  v9 = BYTE4(Context[46].Header.WaitListHead.Blink) == 0;
  BYTE5(Context[46].Header.WaitListHead.Blink) = v6;
  if ( !v9 )
  {
    KeSetEvent(Context + 47, 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  Flink = (__int64)Context->Header.WaitListHead.Flink->Flink;
  PciBus_PowerReference(Flink, 5, v7, v8);
  v12 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Flink + 24), 0LL, File, 1u, 0x20u);
  if ( v12 >= 0 )
  {
    if ( v6 )
    {
      v13 = v6 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
          ExpressLinkEnableL0sL1State((__int64)Context);
      }
      else
      {
        ExpressLinkEnableL0sState((__int64)Context);
      }
    }
    else
    {
      ExpressLinkDisableL0sL1State((__int64)Context);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Flink + 24), 0LL, 0x20u);
    KeSetEvent(Context + 47, 0, 0);
    KeLeaveCriticalRegion();
    PciBus_PowerDereference((volatile signed __int32 *)Flink, 5);
    return 0LL;
  }
  KeSetEvent(Context + 47, 0, 0);
  KeLeaveCriticalRegion();
  PciBus_PowerDereference((volatile signed __int32 *)Flink, 5);
  return (unsigned int)v12;
}
