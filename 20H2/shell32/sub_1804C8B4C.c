/*
 * XREFs of sub_1804C8B4C @ 0x1804C8B4C
 * Callers:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_1804C8A88 @ 0x1804C8A88 (sub_1804C8A88.c)
 */

__int64 __fastcall sub_1804C8B4C(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(a2, L"Folder") )
    LOBYTE(v3) = (unsigned int)sub_1804C8A88(a1, 4u) == 0;
  return v3;
}
