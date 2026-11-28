/*
 * XREFs of sub_1803041E8 @ 0x1803041E8
 * Callers:
 *     sub_180316038 @ 0x180316038 (sub_180316038.c)
 * Callees:
 *     sub_18030D3E4 @ 0x18030D3E4 (sub_18030D3E4.c)
 *     sub_18030ED40 @ 0x18030ED40 (sub_18030ED40.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_18031726C @ 0x18031726C (sub_18031726C.c)
 *     sub_18031768C @ 0x18031768C (sub_18031768C.c)
 */

__int64 __fastcall sub_1803041E8(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 2021) )
  {
    sub_18031768C(a1);
    sub_18030D3E4(a1);
    sub_18031726C(a1);
    *(_WORD *)(a1 + 2020) = 0;
    sub_180314944(a1, 0LL);
    if ( *(_BYTE *)(a1 + 905) && (int)sub_18030ED40(a1 + 880, 2LL) >= 0 )
      *(_BYTE *)(a1 + 905) = 0;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v1;
}
