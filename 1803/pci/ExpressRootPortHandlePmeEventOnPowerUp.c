/*
 * XREFs of ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0017AD8
 * Callers:
 *     ExpressBridgePowerUp @ 0x1C00176A4 (ExpressBridgePowerUp.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 */

void __fastcall ExpressRootPortHandlePmeEventOnPowerUp(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  char v3; // si
  __int16 v6; // ax
  __int64 v7; // rdx
  __int64 v8; // rdi
  KIRQL v9; // al
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  *a2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 360LL) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v2 + 56LL),
      *(_DWORD *)(v2 + 8),
      &v10,
      *(unsigned __int8 *)(v2 + 669) + 32,
      4u);
    v6 = v10;
    if ( (v10 & 0x10000) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 1488);
      if ( (unsigned __int64)(v7 - *(_QWORD *)(a1 + 1480)) < 0x20 )
      {
        *a2 = 1;
        *(_WORD *)(a1 + 2 * (v7 & 0x1F) + 1416) = v6;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1488));
        v8 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 88LL);
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v8 + 16) + 512LL));
        if ( !*(_BYTE *)(a1 + 1385) )
        {
          *(_BYTE *)(a1 + 1385) = 1;
          v3 = 1;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v8 + 16) + 512LL), v9);
        if ( v3 )
        {
          *(_DWORD *)(a1 + 1408) = 2;
          ExInterlockedInsertTailList((PLIST_ENTRY)(v8 + 1104), (PLIST_ENTRY)(a1 + 1392), (PKSPIN_LOCK)(v8 + 1256));
          KeSetEvent((PRKEVENT)(v8 + 1264), 0, 0);
        }
      }
    }
  }
}
