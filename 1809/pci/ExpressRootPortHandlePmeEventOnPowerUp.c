/*
 * XREFs of ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0018ABC
 * Callers:
 *     ExpressBridgePowerUp @ 0x1C00185F0 (ExpressBridgePowerUp.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x1C0017D80 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 */

void __fastcall ExpressRootPortHandlePmeEventOnPowerUp(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  __int16 v5; // ax
  __int64 v6; // rdx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  *a2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 360LL) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v2 + 56LL),
      *(_DWORD *)(v2 + 8),
      &v7,
      *(unsigned __int8 *)(v2 + 669) + 32,
      4u);
    v5 = v7;
    if ( (v7 & 0x10000) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 1576);
      if ( (unsigned __int64)(v6 - *(_QWORD *)(a1 + 1568)) < 0x20 )
      {
        *a2 = 1;
        *(_WORD *)(a1 + 2 * (v6 & 0x1F) + 1504) = v5;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1576));
        ExpressBridgeEnqueuePassivePmeWorkItem(a1, 2);
      }
    }
  }
}
