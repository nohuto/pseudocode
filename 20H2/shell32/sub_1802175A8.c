/*
 * XREFs of sub_1802175A8 @ 0x1802175A8
 * Callers:
 *     sub_18020FBB4 @ 0x18020FBB4 (sub_18020FBB4.c)
 *     sub_18021463C @ 0x18021463C (sub_18021463C.c)
 * Callees:
 *     sub_180217A00 @ 0x180217A00 (sub_180217A00.c)
 */

__int64 __fastcall sub_1802175A8(_QWORD *a1, int a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a1[11] )
    return 0LL;
  if ( a2 )
    return sub_180217A00(a1);
  return result;
}
