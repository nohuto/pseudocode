/*
 * XREFs of sub_180316038 @ 0x180316038
 * Callers:
 *     sub_180305A50 @ 0x180305A50 (sub_180305A50.c)
 *     sub_180305B40 @ 0x180305B40 (sub_180305B40.c)
 *     sub_180305F40 @ 0x180305F40 (sub_180305F40.c)
 *     sub_180306110 @ 0x180306110 (sub_180306110.c)
 *     sub_180306C80 @ 0x180306C80 (sub_180306C80.c)
 *     sub_180306FD0 @ 0x180306FD0 (sub_180306FD0.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_180307B60 @ 0x180307B60 (sub_180307B60.c)
 *     sub_180307F40 @ 0x180307F40 (sub_180307F40.c)
 *     sub_180307FF0 @ 0x180307FF0 (sub_180307FF0.c)
 * Callees:
 *     sub_180304060 @ 0x180304060 (sub_180304060.c)
 *     sub_1803041E8 @ 0x1803041E8 (sub_1803041E8.c)
 *     sub_18030A0F8 @ 0x18030A0F8 (sub_18030A0F8.c)
 *     sub_180314FF0 @ 0x180314FF0 (sub_180314FF0.c)
 *     sub_180317454 @ 0x180317454 (sub_180317454.c)
 */

__int64 __fastcall sub_180316038(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  if ( a2 != *(_BYTE *)(a1 + 512) )
  {
    *(_BYTE *)(a1 + 512) = a2;
    v4 = *(_QWORD *)(a1 + 184);
    if ( a2 )
      sub_180317454(v4, 6LL);
    else
      sub_180314FF0(v4, 0);
    sub_18030A0F8(*(_QWORD *)(a1 + 152), a2);
    v5 = *(_QWORD *)(a1 + 176);
    if ( a2 )
      return sub_180304060(v5);
    else
      return sub_1803041E8(v5);
  }
  return result;
}
