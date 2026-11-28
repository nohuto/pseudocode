/*
 * XREFs of sub_1801BF5F8 @ 0x1801BF5F8
 * Callers:
 *     sub_1801BEF48 @ 0x1801BEF48 (sub_1801BEF48.c)
 *     sub_1801BF088 @ 0x1801BF088 (sub_1801BF088.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801BF5F8(__int64 a1, __int64 a2, _QWORD *a3)
{
  _BOOL8 result; // rax
  __int64 v4; // rdx
  _QWORD *v5; // r9
  __int64 v6; // rcx

  result = 0LL;
  v4 = 0LL;
  do
  {
    if ( (unsigned int)v4 >= 3 )
      break;
    v5 = *(&off_1805AC440 + v4);
    v6 = *v5 - *a3;
    if ( *v5 == *a3 )
      v6 = v5[1] - a3[1];
    result = v6 == 0;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( v6 );
  return result;
}
