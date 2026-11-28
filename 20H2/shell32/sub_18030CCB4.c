/*
 * XREFs of sub_18030CCB4 @ 0x18030CCB4
 * Callers:
 *     sub_180304EB8 @ 0x180304EB8 (sub_180304EB8.c)
 *     sub_1803111C4 @ 0x1803111C4 (sub_1803111C4.c)
 * Callees:
 *     sub_180319CD4 @ 0x180319CD4 (sub_180319CD4.c)
 */

__int64 __fastcall sub_18030CCB4(__int64 a1, int a2, int a3, int a4, int a5, _QWORD *a6)
{
  _QWORD *v6; // rbx
  __int64 result; // rax

  v6 = a6;
  *a6 = 0LL;
  result = sub_180319CD4((unsigned int)&a6, a2, a3, a4, a5, a1 + 200);
  if ( (int)result >= 0 )
    *v6 = a6;
  return result;
}
