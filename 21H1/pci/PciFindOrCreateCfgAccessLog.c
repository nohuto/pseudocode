/*
 * XREFs of PciFindOrCreateCfgAccessLog @ 0x1C0006900
 * Callers:
 *     PciPreScanSubtree @ 0x1C00428E0 (PciPreScanSubtree.c)
 *     PciProcessNewDevice @ 0x1C0044590 (PciProcessNewDevice.c)
 * Callees:
 *     memset @ 0x1C0011980 (memset.c)
 */

char *__fastcall PciFindOrCreateCfgAccessLog(int a1, unsigned __int8 a2, char a3, char a4)
{
  int v4; // edi
  unsigned int v5; // ebx
  char *PoolWithTag; // rax
  char *v7; // rsi
  char v8; // bp
  KIRQL v9; // r14
  __int64 v10; // rcx
  char *v11; // rbx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax

  v4 = a4 & 7 | (8 * (a3 & 0x1F | (32 * ((a1 << 8) | a2))));
  v5 = 48 * (PciCfgAccessLogSize + 1);
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v5, 0x42696350u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v5);
    *((_DWORD *)v7 + 8) = v4;
    *((_QWORD *)v7 + 5) = v7 + 48;
    *((_DWORD *)v7 + 9) = 0;
    *(_DWORD *)v7 = v5;
    KeInitializeSpinLock((PKSPIN_LOCK)v7 + 1);
  }
  v8 = 0;
  v9 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  v10 = PciCfgAccessLogListHead;
  if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
  {
LABEL_6:
    v11 = v7;
    if ( v7 )
    {
      v12 = (_QWORD *)qword_1C0033888;
      v13 = v7 + 16;
      if ( *(__int64 **)qword_1C0033888 != &PciCfgAccessLogListHead )
        __fastfail(3u);
      *v13 = &PciCfgAccessLogListHead;
      *((_QWORD *)v7 + 3) = v12;
      *v12 = v13;
      qword_1C0033888 = (__int64)(v7 + 16);
    }
  }
  else
  {
    while ( 1 )
    {
      v11 = (char *)(v10 - 16);
      if ( *(_DWORD *)(v10 + 16) == v4 )
        break;
      v10 = *(_QWORD *)v10;
      if ( (__int64 *)v10 == &PciCfgAccessLogListHead )
        goto LABEL_6;
    }
    v8 = 1;
  }
  KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
  KeLowerIrql(v9);
  if ( v8 && v7 )
    ExFreePoolWithTag(v7, 0x42696350u);
  return v11;
}
