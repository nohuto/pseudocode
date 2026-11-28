/*
 * XREFs of PciType1_PrefetchMemoryBase @ 0x1C0009A8C
 * Callers:
 *     PciType1_GetRequirements @ 0x1C0009500 (PciType1_GetRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciType1_PrefetchMemoryBase(__int64 a1)
{
  int v1; // edx
  __int64 v3; // [rsp+8h] [rbp+8h]

  v1 = *(unsigned __int16 *)(a1 + 36);
  v3 = (v1 << 16) & 0xFFF00000;
  if ( (v1 & 1) != 0 )
    HIDWORD(v3) = *(_DWORD *)(a1 + 40);
  return v3;
}
