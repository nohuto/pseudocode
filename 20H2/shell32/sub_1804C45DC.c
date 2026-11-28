/*
 * XREFs of sub_1804C45DC @ 0x1804C45DC
 * Callers:
 *     sub_1804C4040 @ 0x1804C4040 (sub_1804C4040.c)
 *     sub_1804C5808 @ 0x1804C5808 (sub_1804C5808.c)
 * Callees:
 *     sub_1804C401C @ 0x1804C401C (sub_1804C401C.c)
 *     sub_1804C569C @ 0x1804C569C (sub_1804C569C.c)
 *     sub_1804C56BC @ 0x1804C56BC (sub_1804C56BC.c)
 *     sub_1804C56EC @ 0x1804C56EC (sub_1804C56EC.c)
 */

__int64 __fastcall sub_1804C45DC(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // r9
  _QWORD **v4; // r9
  LPCWCH *v5; // rax
  __int64 v6; // r9
  int v7; // eax

  if ( (unsigned __int8)sub_1804C56BC(a1) )
    return 0LL;
  if ( (unsigned __int8)sub_1804C56EC(v1) || !(unsigned __int8)sub_1804C569C(v3) )
  {
    if ( (unsigned __int8)sub_1804C56EC(v3) && !(unsigned __int8)sub_1804C569C(v4) )
      return 2LL;
    v5 = (LPCWCH *)sub_1804C401C(*v4);
    v7 = CompareStringOrdinal(**(LPCWCH **)(v6 + 8), -1, *v5, -1, 1) - 1;
    if ( v7 )
    {
      if ( v7 != 2 )
        return 3LL;
      return 2LL;
    }
  }
  return 1LL;
}
