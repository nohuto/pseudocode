/*
 * XREFs of sub_1804431BC @ 0x1804431BC
 * Callers:
 *     sub_180442DD0 @ 0x180442DD0 (sub_180442DD0.c)
 * Callees:
 *     sub_1804427C4 @ 0x1804427C4 (sub_1804427C4.c)
 */

const wchar_t *__fastcall sub_1804431BC(int a1, __int64 a2)
{
  if ( a1 == 2 || a1 == 1 && sub_1804427C4(a2) )
    return L"IsFallbackSaveLocation";
  else
    return L"IsFallbackNonOwnerSaveLocation";
}
