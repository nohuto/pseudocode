/*
 * XREFs of sub_180562E4C @ 0x180562E4C
 * Callers:
 *     sub_1805631A0 @ 0x1805631A0 (sub_1805631A0.c)
 * Callees:
 *     sub_1800D3774 @ 0x1800D3774 (sub_1800D3774.c)
 */

__int64 __fastcall sub_180562E4C(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // r8
  _QWORD *v3; // rcx

  sub_1800D3774((_QWORD *)(a1 + 16));
  *(_DWORD *)(v2 + 32) = 1;
  *(_QWORD *)(v2 + 8) = off_1805D2860;
  *v3 = off_1805D2880;
  *(_QWORD *)v2 = off_1805D2840;
  *(_QWORD *)(v2 + 40) = v1;
  if ( v1 )
    *v1 = 0LL;
  return v2;
}
