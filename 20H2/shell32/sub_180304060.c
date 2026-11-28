/*
 * XREFs of sub_180304060 @ 0x180304060
 * Callers:
 *     sub_180316038 @ 0x180316038 (sub_180316038.c)
 * Callees:
 *     sub_180304100 @ 0x180304100 (sub_180304100.c)
 *     sub_18030F7B8 @ 0x18030F7B8 (sub_18030F7B8.c)
 *     sub_18030FFA4 @ 0x18030FFA4 (sub_18030FFA4.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_18031736C @ 0x18031736C (sub_18031736C.c)
 *     sub_1803174DC @ 0x1803174DC (sub_1803174DC.c)
 *     sub_18031768C @ 0x18031768C (sub_18031768C.c)
 */

__int64 __fastcall sub_180304060(__int64 a1)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( *(_BYTE *)(a1 + 2021) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    *(_QWORD *)(a1 + 2040) = 0LL;
    *(_QWORD *)(a1 + 2032) = 0xBFF0000000000000uLL;
    *(_DWORD *)(a1 + 2048) = sub_18030F7B8();
    sub_18030FFA4(a1);
    *(_WORD *)(a1 + 2020) = 257;
    if ( (unsigned __int8)sub_1803174DC(a1) )
      sub_180314944(a1, 2LL);
    if ( (unsigned __int8)sub_18031768C(a1) )
      sub_18031736C(a1);
    sub_180304100(a1 + 880);
  }
  return v1;
}
