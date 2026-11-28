/*
 * XREFs of sub_1803DD288 @ 0x1803DD288
 * Callers:
 *     sub_1803DAE3C @ 0x1803DAE3C (sub_1803DAE3C.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 */

__int64 __fastcall sub_1803DD288(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1800BBBD0(v4);
  *a1 = a2;
  return result;
}
