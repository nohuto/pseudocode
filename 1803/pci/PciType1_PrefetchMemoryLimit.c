/*
 * XREFs of PciType1_PrefetchMemoryLimit @ 0x1C0003510
 * Callers:
 *     PciType1_GetRequirements @ 0x1C0003020 (PciType1_GetRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciType1_PrefetchMemoryLimit(__int64 a1)
{
  int v1; // edx
  __int64 v3; // [rsp+8h] [rbp+8h]

  v1 = *(unsigned __int16 *)(a1 + 38);
  v3 = (unsigned int)(v1 << 16) | 0xFFFFFLL;
  if ( (v1 & 1) != 0 )
    HIDWORD(v3) = *(_DWORD *)(a1 + 44);
  return v3;
}
