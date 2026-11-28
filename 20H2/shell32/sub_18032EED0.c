/*
 * XREFs of sub_18032EED0 @ 0x18032EED0
 * Callers:
 *     sub_18032EEB0 @ 0x18032EEB0 (sub_18032EEB0.c)
 * Callees:
 *     sub_1803320C4 @ 0x1803320C4 (sub_1803320C4.c)
 */

__int64 __fastcall sub_18032EED0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = -2147221404;
  if ( (!*(_DWORD *)(a2 + 24) || (*(_BYTE *)(a2 + 24) & 1) != 0) && *(_WORD *)a2 == word_1806D5B10 )
    return (unsigned int)sub_1803320C4(a1, a2, a3, 2147745892LL);
  return v3;
}
