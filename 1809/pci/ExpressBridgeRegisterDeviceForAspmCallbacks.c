/*
 * XREFs of ExpressBridgeRegisterDeviceForAspmCallbacks @ 0x1C00554C4
 * Callers:
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 * Callees:
 *     <none>
 */

int __fastcall ExpressBridgeRegisterDeviceForAspmCallbacks(__int64 a1)
{
  __int64 v1; // rdi
  int result; // eax
  signed __int32 v3; // ebp
  int v4; // esi
  struct _KEVENT *v5; // rbx
  _LIST_ENTRY *Flink; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) != 0 )
    return 0;
  v3 = _InterlockedIncrement((volatile signed __int32 *)(v1 + 1388));
  v4 = 0;
  v5 = **(struct _KEVENT ***)(v1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v5[5], Executive, 0, 0, 0LL);
  Flink = v5[4].Header.WaitListHead.Flink;
  while ( Flink )
  {
    Flink = Flink[5].Blink;
    ++v4;
  }
  KeSetEvent(v5 + 5, 0, 0);
  KeLeaveCriticalRegion();
  result = 0;
  if ( v3 == v4 )
  {
    if ( *(_QWORD *)(v1 + 1392)
      || (result = PoRegisterPowerSettingCallback(
                     *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 216LL),
                     &GUID_PCIEXPRESS_ASPM_POLICY,
                     ExpressLinkPowerSchemeCallback,
                     (PVOID)v1,
                     (PVOID *)(v1 + 1392)),
          result >= 0) )
    {
      if ( !*(_QWORD *)(v1 + 1400) )
        return PoRegisterPowerSettingCallback(
                 *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 216LL),
                 &GUID_LOW_POWER_EPOCH,
                 (PPOWER_SETTING_CALLBACK)ExpressAspmStateOverrideCallback,
                 (PVOID)v1,
                 (PVOID *)(v1 + 1400));
    }
  }
  return result;
}
