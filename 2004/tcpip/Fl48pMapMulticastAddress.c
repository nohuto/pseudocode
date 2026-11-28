/*
 * XREFs of Fl48pMapMulticastAddress @ 0x1C008D540
 * Callers:
 *     Fl48MapAddress @ 0x1C0081C50 (Fl48MapAddress.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Fl48pMapMulticastAddress(__int64 a1, _BYTE *a2, __int64 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a3 + 216);
  if ( !v3 )
  {
    *(_WORD *)a1 = 1;
    *(_BYTE *)(a1 + 2) = 94;
    *(_BYTE *)(a1 + 3) = a2[1] & 0x7F;
    *(_BYTE *)(a1 + 4) = a2[2];
    *(_BYTE *)(a1 + 5) = a2[3];
    return 0LL;
  }
  return v3 != 9 && (v3 <= 17 || v3 > 19);
}
