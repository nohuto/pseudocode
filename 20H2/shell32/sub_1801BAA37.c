/*
 * XREFs of sub_1801BAA37 @ 0x1801BAA37
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801BA8F8 @ 0x1801BA8F8 (sub_1801BA8F8.c)
 */

__int64 __fastcall sub_1801BAA37(__int64 a1, __int64 a2)
{
  int v3; // eax

  sub_1801BA8F8(*(_QWORD *)(a2 + 32), *(char **)(a2 + 64), *(_QWORD *)(a2 + 72));
  v3 = *(_DWORD *)(a2 + 80);
  if ( v3 >= 0 )
    v3 = -2147024322;
  *(_DWORD *)(a2 + 80) = v3;
  return 0LL;
}
