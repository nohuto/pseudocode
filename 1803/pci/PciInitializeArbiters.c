/*
 * XREFs of PciInitializeArbiters @ 0x1C003FC4C
 * Callers:
 *     PciBus_Start @ 0x1C003F3B0 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x1C000696C (PciApplyArbiterInitializationHack.c)
 *     PciInitializeMemoryArbiter @ 0x1C0035AA8 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0035C74 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0035DEC (PciInitializeBusNumberArbiter.c)
 *     PciDestroyArbiters @ 0x1C004ED90 (PciDestroyArbiters.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  _QWORD *v4; // r15
  int v5; // edi

  if ( (*(_BYTE *)(a1 + 656) & 4) != 0 )
    return 3221225485LL;
  v2 = (_QWORD *)(a1 + 632);
  *(_QWORD *)(a1 + 632) = 0LL;
  v3 = (_QWORD *)(a1 + 640);
  *(_QWORD *)(a1 + 640) = 0LL;
  v4 = (_QWORD *)(a1 + 648);
  *(_QWORD *)(a1 + 648) = 0LL;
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
    _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 4uLL);
    return 0LL;
  }
}
