/*
 * XREFs of sub_18043DC64 @ 0x18043DC64
 * Callers:
 *     sub_180272FF0 @ 0x180272FF0 (sub_180272FF0.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

char *__fastcall sub_18043DC64(const wchar_t *a1)
{
  wchar_t *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]
  char *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = wcschr(a1, 0x5Cu);
  if ( v2 )
  {
    sub_180062A10((__int64)&v8, v3, a1, v2 - a1, v7, &v8);
  }
  else
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a1[v5] );
    sub_180062A10(v4, v3, a1, v5, v7, &v8);
  }
  return v8;
}
