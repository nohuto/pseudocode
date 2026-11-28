/*
 * XREFs of PciRootFilterRequirementsList @ 0x1C0051600
 * Callers:
 *     PciBus_FilterResourceRequirements @ 0x1C0050D90 (PciBus_FilterResourceRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRootFilterRequirementsList(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 i; // rcx
  __int64 v4; // rax
  unsigned int j; // r8d
  __int64 v6; // rax

  v2 = 0;
  for ( i = a2 + 32; v2 < *(_DWORD *)(a2 + 28); ++v2 )
  {
    v4 = *(unsigned int *)(i + 4);
    for ( j = 0; j < (unsigned int)v4; ++j )
    {
      v6 = 32LL * j;
      if ( *(_BYTE *)(v6 + i + 9) == 3 )
        *(_WORD *)(v6 + i + 12) |= 0x100u;
      v4 = *(unsigned int *)(i + 4);
    }
    i += 32 * v4 + 8;
  }
  return 0LL;
}
