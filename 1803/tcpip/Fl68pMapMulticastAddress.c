/*
 * XREFs of Fl68pMapMulticastAddress @ 0x1C0032C00
 * Callers:
 *     Fl68MapAddress @ 0x1C0034090 (Fl68MapAddress.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C0196F38 (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Fl68pMapMulticastAddress(__int64 a1, _BYTE *a2, __int64 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a3 + 216);
  if ( !v3 )
  {
    *(_WORD *)a1 = 13107;
    *(_BYTE *)(a1 + 2) = a2[12];
    *(_BYTE *)(a1 + 3) = a2[13];
    *(_BYTE *)(a1 + 4) = a2[14];
    *(_BYTE *)(a1 + 5) = a2[15];
    return 0LL;
  }
  return v3 != 9 && (v3 <= 17 || v3 > 19);
}
