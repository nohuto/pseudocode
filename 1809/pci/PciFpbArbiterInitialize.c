/*
 * XREFs of PciFpbArbiterInitialize @ 0x1C005AC18
 * Callers:
 *     PciFpbFdopInitializeRootResources @ 0x1C005A264 (PciFpbFdopInitializeRootResources.c)
 * Callees:
 *     memset @ 0x1C000C440 (memset.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C005AFB4 (PciFpbInitializeResourceDescriptor.c)
 */

__int64 __fastcall PciFpbArbiterInitialize(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 200);
  if ( (result & 2) != 0 )
  {
    memset(a3, 0, 0x58uLL);
    *a3 = a1;
    KeInitializeEvent((PRKEVENT)(a3 + 1), SynchronizationEvent, 1u);
    return PciFpbInitializeResourceDescriptor(1LL, a3 + 4);
  }
  return result;
}
