/*
 * XREFs of sub_1C00664F0 @ 0x1C00664F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00664F0(__int64 a1, int a2, __int64 a3, __int64 a4, _WORD *a5, int a6)
{
  __int64 result; // rax

  if ( a2 != 1 || a6 != 1 || *(_DWORD *)(*(_QWORD *)a1 + 8LL) != 8 )
    return 0LL;
  result = 2LL;
  *(_WORD *)(*(_QWORD *)(**(_QWORD **)a1 + 64LL) + 1280LL) = *a5;
  return result;
}
