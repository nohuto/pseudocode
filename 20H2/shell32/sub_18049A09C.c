/*
 * XREFs of sub_18049A09C @ 0x18049A09C
 * Callers:
 *     sub_18049A580 @ 0x18049A580 (sub_18049A580.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180499F2C @ 0x180499F2C (sub_180499F2C.c)
 */

__int64 __fastcall sub_18049A09C(__int64 a1, __int64 a2)
{
  char **v2; // rsi
  void *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const WCHAR *v8; // r8
  unsigned __int64 v9; // r9
  int v10; // r9d
  __int64 v12; // [rsp+20h] [rbp-18h]

  v2 = (char **)(a2 + 32);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)a2 = 2;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 16);
  v5 = *(void **)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  CoTaskMemFree(v5);
  v8 = (const WCHAR *)(a1 + 24);
  v9 = -1LL;
  do
    ++v9;
  while ( v8[v9] );
  v10 = sub_180062A10(v7, v6, v8, v9, v12, v2);
  if ( v10 >= 0 )
    sub_180499F2C(a2);
  return (unsigned int)v10;
}
