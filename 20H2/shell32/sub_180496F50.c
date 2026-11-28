/*
 * XREFs of sub_180496F50 @ 0x180496F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180276784 @ 0x180276784 (sub_180276784.c)
 *     sub_180276800 @ 0x180276800 (sub_180276800.c)
 *     sub_180497140 @ 0x180497140 (sub_180497140.c)
 *     sub_180497730 @ 0x180497730 (sub_180497730.c)
 */

__int64 __fastcall sub_180496F50(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 result; // rax

  *a2 = 0;
  *a4 = 0;
  if ( (unsigned int)sub_180276800(a1, a2, a3) || (unsigned int)sub_180276784(a1, a2, a3) )
  {
    result = 0LL;
    *a4 = 1;
  }
  else
  {
    result = sub_180497730(a1, a2, a3);
  }
  if ( (int)result < 0 )
  {
    sub_180497140(a1, a2, a3);
    return 0LL;
  }
  return result;
}
