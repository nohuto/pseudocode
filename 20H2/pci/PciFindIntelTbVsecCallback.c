/*
 * XREFs of PciFindIntelTbVsecCallback @ 0x1C001B8C0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 */

bool __fastcall PciFindIntelTbVsecCallback(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v5, a4, 8);
  return WORD2(v5) == 4660;
}
