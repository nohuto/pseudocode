/*
 * XREFs of sub_18025EAB0 @ 0x18025EAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18025EAB0(__int64 a1, const WCHAR *a2, IUnknown *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  char **v7; // rbx
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-18h]

  IUnknown_Set((IUnknown **)(a1 + 8), a3);
  v7 = (char **)(a1 + 16);
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  return sub_180062A10(v6, v5, a2, v8, v10, v7);
}
