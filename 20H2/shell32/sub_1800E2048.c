/*
 * XREFs of sub_1800E2048 @ 0x1800E2048
 * Callers:
 *     sub_1800E1F50 @ 0x1800E1F50 (sub_1800E1F50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E2048(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rdx

  v1 = *(_DWORD *)(a1 + 16);
  result = 0xFFFFFFFFLL;
  if ( v1 == 2 )
  {
    v4 = *(_QWORD *)a1 - 0x468ED286305CA226LL;
    if ( *(_QWORD *)a1 == 0x468ED286305CA226LL )
      v4 = *(_QWORD *)(a1 + 8) - 0x747B698E2E2B48B8LL;
    if ( !v4 )
      return 0LL;
  }
  if ( v1 == 17 )
  {
    v5 = *(_QWORD *)a1 - 0x4D16FF59841E4F90LL;
    if ( *(_QWORD *)a1 == 0x4D16FF59841E4F90LL )
      v5 = *(_QWORD *)(a1 + 8) - 0x6DB3FABF1BE84789LL;
    if ( !v5 )
      return 1LL;
  }
  if ( v1 == 5 )
  {
    v3 = *(_QWORD *)a1 - 0x4D16FF59841E4F90LL;
    if ( *(_QWORD *)a1 == 0x4D16FF59841E4F90LL )
      v3 = *(_QWORD *)(a1 + 8) - 0x6DB3FABF1BE84789LL;
    if ( !v3 )
      return 2LL;
  }
  if ( v1 == 3 )
  {
    v6 = *(_QWORD *)a1 - 0x468ED286305CA226LL;
    if ( *(_QWORD *)a1 == 0x468ED286305CA226LL )
      v6 = *(_QWORD *)(a1 + 8) - 0x747B698E2E2B48B8LL;
    if ( !v6 )
      return 3LL;
  }
  if ( v1 == 18 )
  {
    v7 = *(_QWORD *)a1 - 0x10684FF9F29F85E0LL;
    if ( *(_QWORD *)a1 == 0x10684FF9F29F85E0LL )
      v7 = *(_QWORD *)(a1 + 8) + 0x264CD8D4FFF76E55LL;
    if ( !v7 )
      return 4LL;
  }
  return result;
}
