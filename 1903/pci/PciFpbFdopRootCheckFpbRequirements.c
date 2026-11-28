/*
 * XREFs of PciFpbFdopRootCheckFpbRequirements @ 0x1C0036384
 * Callers:
 *     PciFpbFdoInitializeNode @ 0x1C005BE98 (PciFpbFdoInitializeNode.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciFpbFdopRootCheckFpbRequirements(_QWORD *a1)
{
  return (a1[91] & 0x2000000000LL) == 0 && a1[89] > 0xFFFFFFFFuLL && a1[90] >= 0x10000000uLL;
}
