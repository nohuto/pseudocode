/*
 * XREFs of sub_18003533C @ 0x18003533C
 * Callers:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 * Callees:
 *     sub_180034510 @ 0x180034510 (sub_180034510.c)
 */

bool __fastcall sub_18003533C(__int64 a1, int a2, int a3, int a4)
{
  char v4; // bl
  _DWORD v10[10]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( *(_WORD *)(a1 + 40) && (int)sub_180034510(a1, &v11, v10) >= 0 && v11 == a2 && v10[0] == a3 )
    return *(_DWORD *)(a1 + 624) == a4;
  return v4;
}
