/*
 * XREFs of sub_1801EEFD0 @ 0x1801EEFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EEFD0(__int64 a1)
{
  __int64 v1; // r8
  __int64 result; // rax

  v1 = *(int *)(a1 + 12);
  result = 2147500037LL;
  if ( (int)v1 > 0 )
  {
    result = 0LL;
    *(_DWORD *)(a1 + 12) = v1 - 1;
    *(_WORD *)(a1 + 2 * v1 + 14) = 0;
  }
  return result;
}
