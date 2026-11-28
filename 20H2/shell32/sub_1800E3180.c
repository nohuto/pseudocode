/*
 * XREFs of sub_1800E3180 @ 0x1800E3180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E3370 @ 0x1800E3370 (sub_1800E3370.c)
 */

__int64 __fastcall sub_1800E3180(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( *(_DWORD *)(a1 + 16) >= 9u )
    return 1LL;
  result = sub_1800E3370(dword_1806118C0[*(int *)(a1 + 16)], a3);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      *a4 = 1;
  }
  ++*(_DWORD *)(a1 + 16);
  return result;
}
