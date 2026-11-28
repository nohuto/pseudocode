/*
 * XREFs of PciFpbArbiterInitialize @ 0x1C0064B40
 * Callers:
 *     PciFpbFdopInitializeRootResources @ 0x1C00641E8 (PciFpbFdopInitializeRootResources.c)
 * Callees:
 *     memset @ 0x1C00130C0 (memset.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C006508C (PciFpbInitializeResourceDescriptor.c)
 */

__int64 __fastcall PciFpbArbiterInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 192);
  if ( (result & 2) != 0 )
  {
    memset((void *)(a3 + 8), 0, 0x50uLL);
    *(_QWORD *)a3 = a1;
    KeInitializeEvent((PRKEVENT)(a3 + 8), SynchronizationEvent, 1u);
    return PciFpbInitializeResourceDescriptor(1LL, a3 + 32);
  }
  return result;
}
