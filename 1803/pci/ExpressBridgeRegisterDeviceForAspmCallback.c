/*
 * XREFs of ExpressBridgeRegisterDeviceForAspmCallback @ 0x1C004F8AC
 * Callers:
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressBridgeRegisterDeviceForAspmCallback(__int64 a1)
{
  PVOID *v1; // rdi
  unsigned int v3; // esi
  signed __int32 v4; // r14d
  int v5; // ebp
  struct _KEVENT *v6; // rbx
  _LIST_ENTRY *Flink; // rax

  v1 = *(PVOID **)(a1 + 32);
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  v4 = _InterlockedIncrement((volatile signed __int32 *)v1 + 333);
  v5 = 0;
  v6 = *(struct _KEVENT **)v1[1];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v6[5], Executive, 0, 0, 0LL);
  Flink = v6[4].Header.WaitListHead.Flink;
  while ( Flink )
  {
    Flink = Flink[5].Blink;
    ++v5;
  }
  KeSetEvent(v6 + 5, 0, 0);
  KeLeaveCriticalRegion();
  if ( v4 == v5 && !v1[167] )
    return (unsigned int)PoRegisterPowerSettingCallback(
                           *(PDEVICE_OBJECT *)(*(_QWORD *)v1[1] + 216LL),
                           &GUID_PCIEXPRESS_ASPM_POLICY,
                           ExpressLinkPowerSchemeCallback,
                           v1,
                           v1 + 167);
  return v3;
}
