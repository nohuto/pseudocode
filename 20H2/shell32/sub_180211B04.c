/*
 * XREFs of sub_180211B04 @ 0x180211B04
 * Callers:
 *     sub_18031FF30 @ 0x18031FF30 (sub_18031FF30.c)
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 *     sub_1804989E0 @ 0x1804989E0 (sub_1804989E0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 */

__int64 __fastcall sub_180211B04(const WCHAR *a1, const WCHAR *a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  char **v4; // r14
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v4 = (char **)(a3 + 24);
  *(_QWORD *)(a3 + 24) = 0LL;
  v7 = 0;
  if ( a1 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a1[v8] );
    v7 = sub_180062A10((__int64)a1, (__int64)a2, a1, v8, v10, (char **)(a3 + 16));
    if ( v7 < 0 )
      goto LABEL_9;
  }
  if ( a2 )
  {
    do
      ++v3;
    while ( a2[v3] );
    v7 = sub_180062A10((__int64)a1, (__int64)a2, a2, v3, v10, v4);
  }
  if ( v7 < 0 )
LABEL_9:
    sub_180214830(a3);
  return (unsigned int)v7;
}
