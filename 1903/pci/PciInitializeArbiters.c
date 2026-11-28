/*
 * XREFs of PciInitializeArbiters @ 0x1C0045FA8
 * Callers:
 *     PciBus_Start @ 0x1C0046070 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x1C0006250 (PciApplyArbiterInitializationHack.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0045AF4 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0045C08 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0045DA0 (PciInitializeMemoryArbiter.c)
 *     PciDestroyArbiters @ 0x1C0055E88 (PciDestroyArbiters.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  _QWORD *v4; // r15
  int v5; // edi

  if ( (*(_BYTE *)(a1 + 728) & 4) != 0 )
    return 3221225485LL;
  v2 = (_QWORD *)(a1 + 680);
  *(_QWORD *)(a1 + 680) = 0LL;
  v3 = (_QWORD *)(a1 + 688);
  *(_QWORD *)(a1 + 688) = 0LL;
  v4 = (_QWORD *)(a1 + 696);
  *(_QWORD *)(a1 + 696) = 0LL;
  v5 = PciApplyArbiterInitializationHack();
  if ( v5 < 0
    || (v5 = PciInitializeMemoryArbiter(a1, v2), v5 < 0)
    || (v5 = PciInitializeIoArbiter(a1, v3), v5 < 0)
    || (v5 = PciInitializeBusNumberArbiter(a1, v4), v5 < 0) )
  {
    PciDestroyArbiters(a1);
    return (unsigned int)v5;
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 4uLL);
    return 0LL;
  }
}
