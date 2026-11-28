/*
 * XREFs of sub_180225698 @ 0x180225698
 * Callers:
 *     sub_18004DE80 @ 0x18004DE80 (sub_18004DE80.c)
 *     sub_180356DE8 @ 0x180356DE8 (sub_180356DE8.c)
 *     sub_1803A71C0 @ 0x1803A71C0 (sub_1803A71C0.c)
 *     sub_1803E6868 @ 0x1803E6868 (sub_1803E6868.c)
 *     sub_1803E7310 @ 0x1803E7310 (sub_1803E7310.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801DD8E4 @ 0x1801DD8E4 (sub_1801DD8E4.c)
 */

__int64 __fastcall sub_180225698(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10
  __int64 result; // rax

  if ( sub_18004E450(a2, &xmmword_1805F45A8) )
  {
    *v2 = v3;
    return 0LL;
  }
  else
  {
    result = sub_1801DD8E4(v3 + 8, v4);
    if ( (_DWORD)result == -2147467262 )
      return 2147500034LL;
  }
  return result;
}
