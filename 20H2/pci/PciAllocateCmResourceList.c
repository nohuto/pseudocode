/*
 * XREFs of PciAllocateCmResourceList @ 0x1C0069A44
 * Callers:
 *     PciFpbPdoGetCurrentResourceList @ 0x1C0064460 (PciFpbPdoGetCurrentResourceList.c)
 * Callees:
 *     memset @ 0x1C00130C0 (memset.c)
 */

_DWORD *__fastcall PciAllocateCmResourceList(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v5; // esi
  _DWORD *PoolWithTag; // rax
  _DWORD *v7; // rbx

  v2 = 40;
  if ( a2 > 1 )
    v2 = 20 * (a2 + 1);
  v5 = v2;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, v2, 0x42696350u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v5);
    *v7 = 1;
    v7[1] = 5;
    v7[2] = *(_DWORD *)(a1 + 28);
    v7[3] = 65537;
    v7[4] = a2;
  }
  return v7;
}
