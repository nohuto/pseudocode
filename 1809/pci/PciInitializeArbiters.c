/*
 * XREFs of PciInitializeArbiters @ 0x1C0037CE8
 * Callers:
 *     PciBus_Start @ 0x1C0037360 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x1C0002C78 (PciApplyArbiterInitializationHack.c)
 *     PciInitializeMemoryArbiter @ 0x1C0037DA8 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0037FB0 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0038148 (PciInitializeBusNumberArbiter.c)
 *     PciDestroyArbiters @ 0x1C00547A8 (PciDestroyArbiters.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  __int64 v4; // r15
  int v5; // edi

  if ( (*(_BYTE *)(a1 + 680) & 4) != 0 )
    return 3221225485LL;
  v2 = a1 + 632;
  *(_QWORD *)(a1 + 632) = 0LL;
  v3 = a1 + 640;
  *(_QWORD *)(a1 + 640) = 0LL;
  v4 = a1 + 648;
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
    _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 4uLL);
    return 0LL;
  }
}
