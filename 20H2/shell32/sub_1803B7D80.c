/*
 * XREFs of sub_1803B7D80 @ 0x1803B7D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B7D80(__int64 a1, _OWORD *a2)
{
  __int64 *v2; // rax
  __int128 v3; // xmm0
  __int64 result; // rax

  v2 = &qword_18064F0E0;
  if ( *(_DWORD *)(a1 + 72) )
    v2 = (__int64 *)&xmmword_180610710;
  v3 = *(_OWORD *)v2;
  result = 0LL;
  *a2 = v3;
  return result;
}
