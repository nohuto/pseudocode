/*
 * XREFs of sub_18031119C @ 0x18031119C
 * Callers:
 *     sub_180304710 @ 0x180304710 (sub_180304710.c)
 *     sub_1803048FC @ 0x1803048FC (sub_1803048FC.c)
 *     sub_180304998 @ 0x180304998 (sub_180304998.c)
 * Callees:
 *     sub_1803147A0 @ 0x1803147A0 (sub_1803147A0.c)
 */

__int64 __fastcall sub_18031119C(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( ((unsigned int)a2 & *(_DWORD *)(a1 + 84)) != (_DWORD)a2 )
    return (unsigned int)sub_1803147A0(a1, a2, 0LL);
  return v2;
}
