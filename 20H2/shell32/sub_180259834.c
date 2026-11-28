/*
 * XREFs of sub_180259834 @ 0x180259834
 * Callers:
 *     sub_1802598FC @ 0x1802598FC (sub_1802598FC.c)
 * Callees:
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180083CC0 @ 0x180083CC0 (sub_180083CC0.c)
 *     sub_1800C78CC @ 0x1800C78CC (sub_1800C78CC.c)
 */

__int64 __fastcall sub_180259834(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  bool v9; // zf

  v2 = a2 + 56;
  v4 = a1 + 56;
  sub_180083CC0(a1 + 56, a2 + 56);
  sub_1800C78CC((volatile signed __int32 **)(a1 + 304));
  *(_QWORD *)(a1 + 304) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  v6 = *(_QWORD *)(a1 + 304) + 8LL;
  if ( !*(_QWORD *)(a1 + 304) )
    v6 = v4;
  *(_QWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 40) = v6 + 40;
  v7 = a1 + 8;
  v8 = *(_DWORD *)(a1 + 32);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( !v8 )
      sub_180049498(v7);
  }
  else if ( v8 )
  {
    sub_1800496AC(v7);
  }
  v9 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = v2;
  if ( !v9 )
    sub_1800496AC(a2 + 8);
  return a1;
}
