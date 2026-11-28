/*
 * XREFs of sub_18043BF20 @ 0x18043BF20
 * Callers:
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FC844 @ 0x1800FC844 (sub_1800FC844.c)
 *     sub_18043BCFC @ 0x18043BCFC (sub_18043BCFC.c)
 */

__int64 __fastcall sub_18043BF20(__int64 a1, const WCHAR *a2, _QWORD *a3, __int64 *a4)
{
  __int64 v7; // rcx
  int v8; // ebx

  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D71F0);
  v8 = sub_1800FC844((__int64)&qword_1806D71E0, a2, a4);
  if ( v8 < 0 )
    v8 = sub_18043BCFC(v7, a2, a3, a4);
  LeaveCriticalSection(&stru_1806D71F0);
  return (unsigned int)v8;
}
