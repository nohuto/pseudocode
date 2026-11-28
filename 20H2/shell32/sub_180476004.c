/*
 * XREFs of sub_180476004 @ 0x180476004
 * Callers:
 *     sub_1804741FC @ 0x1804741FC (sub_1804741FC.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180476004(wchar_t *Str)
{
  wchar_t *v2; // rdi
  wchar_t *v3; // rax
  char v4; // cl

  v2 = wcschr(Str, 0x21u);
  v3 = wcschr(Str, 0x3Au);
  v4 = 0;
  if ( v3 )
    return v2 != 0LL;
  return v4;
}
