/*
 * XREFs of sub_1803F0358 @ 0x1803F0358
 * Callers:
 *     sub_1804741FC @ 0x1804741FC (sub_1804741FC.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     sub_18011D9D4 @ 0x18011D9D4 (sub_18011D9D4.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

HSTRING_HEADER *__fastcall sub_1803F0358(HSTRING_HEADER *hstringHeader, const WCHAR **a2)
{
  unsigned __int64 v3; // rbx
  const WCHAR *v4; // rsi
  UINT32 v5; // eax

  hstringHeader[1].Reserved.Reserved1 = 0LL;
  v3 = -1LL;
  v4 = *a2;
  do
    ++v3;
  while ( v4[v3] );
  if ( v3 > 0xFFFFFFFF )
  {
    sub_1801DF844(0x80070216);
    JUMPOUT(0x1803F03C0LL);
  }
  v5 = sub_18011D9D4(v3);
  sub_1800B6C34(hstringHeader, v4, v5, v3);
  return hstringHeader;
}
