/*
 * XREFs of PciFindCfgAccessLog @ 0x1C000AAF0
 * Callers:
 *     PciReadSlotIdData @ 0x1C00090C0 (PciReadSlotIdData.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000C290 (PciPreScanProbeDeviceBarsWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFindCfgAccessLog(int a1, unsigned __int8 a2, char a3, char a4)
{
  __int64 v4; // rbx
  char v5; // si
  int v6; // edi
  KIRQL v7; // bp
  __int64 v8; // rax

  v4 = 0LL;
  v5 = 0;
  v6 = a4 & 7 | (8 * (a3 & 0x1F | (32 * ((a1 << 8) | a2))));
  v7 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  v8 = PciCfgAccessLogListHead;
  if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
  {
    while ( 1 )
    {
      v4 = v8 - 16;
      if ( *(_DWORD *)(v8 + 16) == v6 )
        break;
      v8 = *(_QWORD *)v8;
      if ( (__int64 *)v8 == &PciCfgAccessLogListHead )
        goto LABEL_6;
    }
    v5 = 1;
  }
LABEL_6:
  KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
  KeLowerIrql(v7);
  if ( v5 )
    return v4;
  else
    return 0LL;
}
