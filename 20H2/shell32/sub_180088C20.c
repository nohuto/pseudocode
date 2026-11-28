/*
 * XREFs of sub_180088C20 @ 0x180088C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088C64 @ 0x180088C64 (sub_180088C64.c)
 *     sub_1801FB530 @ 0x1801FB530 (sub_1801FB530.c)
 */

_BOOL8 __fastcall sub_180088C20(__int64 a1, _DWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rcx
  int v5; // eax

  v2 = (*(_DWORD *)(a1 + 512) & 0x2000000) == 0;
  v3 = a1 - 288;
  if ( v2 )
    v5 = sub_180088C64(v3);
  else
    v5 = sub_1801FB530(v3);
  *a2 = v5;
  return v5 != -1;
}
