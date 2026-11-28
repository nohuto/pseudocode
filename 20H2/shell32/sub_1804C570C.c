/*
 * XREFs of sub_1804C570C @ 0x1804C570C
 * Callers:
 *     sub_1804C3858 @ 0x1804C3858 (sub_1804C3858.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804C570C(LPCWCH lpString2)
{
  return CompareStringOrdinal(L"ms-resource:///", 12, lpString2, 12, 1) == 2;
}
