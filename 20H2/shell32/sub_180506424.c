/*
 * XREFs of sub_180506424 @ 0x180506424
 * Callers:
 *     sub_1805062C8 @ 0x1805062C8 (sub_1805062C8.c)
 *     sub_180563C88 @ 0x180563C88 (sub_180563C88.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180506424(unsigned int *a1)
{
  __int64 result; // rax
  char v2; // r8

  *a1 += a1[1];
  result = *a1;
  if ( (unsigned int)result < a1[4] )
  {
    v2 = *(_BYTE *)((unsigned int)result + *((_QWORD *)a1 + 1));
    result = 0LL;
    if ( v2 )
    {
      if ( (unsigned __int8)(v2 + 87) <= 6u
        || (result = 2LL, (a1[5] & 2) != 0) && (unsigned __int8)(v2 + 64) <= 0x2Fu
        || (a1[5] & 4) != 0 )
      {
        result = 3LL;
      }
    }
    a1[1] = result;
  }
  return result;
}
