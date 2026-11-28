/*
 * XREFs of sub_1804C56BC @ 0x1804C56BC
 * Callers:
 *     sub_1804C4040 @ 0x1804C4040 (sub_1804C4040.c)
 *     sub_1804C45DC @ 0x1804C45DC (sub_1804C45DC.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_1804C569C @ 0x1804C569C (sub_1804C569C.c)
 *     sub_1804C56EC @ 0x1804C56EC (sub_1804C56EC.c)
 */

bool __fastcall sub_1804C56BC(__int64 *a1)
{
  char v1; // al
  __int64 v2; // r8
  char v3; // dl

  v1 = sub_1804C569C(a1);
  v3 = 0;
  if ( v1 )
    return (unsigned __int8)sub_1804C56EC(v2) != 0;
  return v3;
}
