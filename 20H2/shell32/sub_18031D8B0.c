/*
 * XREFs of sub_18031D8B0 @ 0x18031D8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18031D8B0(__int64 a1, __int64 a2, char **a3)
{
  unsigned __int64 v4; // r9
  const WCHAR *v5; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  v5 = (const WCHAR *)(a1 + 64);
  do
    ++v4;
  while ( v5[v4] );
  return sub_180062A10(a1, a2, v5, v4, v7, a3);
}
