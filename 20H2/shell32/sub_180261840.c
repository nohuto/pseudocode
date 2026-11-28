/*
 * XREFs of sub_180261840 @ 0x180261840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18026218C @ 0x18026218C (sub_18026218C.c)
 */

__int64 __fastcall sub_180261840(int a1, int a2, int a3, _DWORD *a4)
{
  __int64 result; // rax

  result = sub_18026218C(a1, a2, a3, (_DWORD)a4);
  if ( (int)result >= 0 && *a4 == 1 )
    *a4 = 2;
  return result;
}
