/*
 * XREFs of sub_1800D56A8 @ 0x1800D56A8
 * Callers:
 *     sub_1800D55E0 @ 0x1800D55E0 (sub_1800D55E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D56A8(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 120);
  if ( !v1 )
  {
    v1 = SHCORE_188(sub_1800B3FF0, -3LL, 0LL, 0LL, 0LL, a1);
    *(_QWORD *)(a1 + 120) = v1;
  }
  return v1 == 0 ? 0x80004005 : 0;
}
