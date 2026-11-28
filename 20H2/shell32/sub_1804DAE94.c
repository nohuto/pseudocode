/*
 * XREFs of sub_1804DAE94 @ 0x1804DAE94
 * Callers:
 *     sub_1804DAC50 @ 0x1804DAC50 (sub_1804DAC50.c)
 *     sub_1804DC850 @ 0x1804DC850 (sub_1804DC850.c)
 *     sub_1804DCB0C @ 0x1804DCB0C (sub_1804DCB0C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804DC0CC @ 0x1804DC0CC (sub_1804DC0CC.c)
 */

__int64 __fastcall sub_1804DAE94(__int64 a1, const WCHAR *a2, char **a3, _BYTE *a4)
{
  unsigned int v7; // ebx
  int v8; // eax
  int *v9; // rcx
  const WCHAR *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-18h]

  if ( !a2 )
    a2 = &pszStart;
  v7 = 1;
  v8 = sub_1804DC0CC(a1, a2);
  if ( v8 < 0 )
  {
    *a4 = 0;
  }
  else
  {
    v9 = *(int **)(a1 + 16);
    *a4 = 1;
    v10 = (const WCHAR *)sub_1800A7B40(v9, v8);
    v13 = -1LL;
    do
      ++v13;
    while ( v10[v13] );
    return (unsigned int)sub_180062A10(v12, v11, v10, v13, v15, a3);
  }
  return v7;
}
