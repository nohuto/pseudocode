/*
 * XREFs of sub_18024FC04 @ 0x18024FC04
 * Callers:
 *     sub_18025C560 @ 0x18025C560 (sub_18025C560.c)
 *     sub_18026227C @ 0x18026227C (sub_18026227C.c)
 *     sub_180262504 @ 0x180262504 (sub_180262504.c)
 *     sub_180262808 @ 0x180262808 (sub_180262808.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18024F9A4 @ 0x18024F9A4 (sub_18024F9A4.c)
 *     sub_180250104 @ 0x180250104 (sub_180250104.c)
 */

__int64 __fastcall sub_18024FC04(const WCHAR *a1, const WCHAR *a2, const WCHAR *a3, char ***a4)
{
  int v8; // edi
  char **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char **v12; // rbx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-38h]
  __int64 v20; // [rsp+20h] [rbp-38h]

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char **)sub_180040F50(0x48uLL);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 10) = 1;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( !a1 )
      goto LABEL_20;
    v13 = -1LL;
    v14 = -1LL;
    do
      ++v14;
    while ( a1[v14] );
    v8 = sub_180062A10(v11, v10, a1, v14, v19, v12 + 6);
    if ( v8 < 0 )
      goto LABEL_20;
    if ( a2 && (unsigned int)sub_18024F9A4(a2) )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a2[v17] );
      v8 = sub_180062A10(v16, v15, a2, v17, v20, v12 + 7);
    }
    if ( v8 < 0 )
      goto LABEL_20;
    if ( a3 )
    {
      do
        ++v13;
      while ( a3[v13] );
      v8 = sub_180062A10(v16, v15, a3, v13, v20, v12 + 8);
    }
    if ( v8 >= 0 )
      *a4 = v12;
    else
LABEL_20:
      sub_180250104(v12);
  }
  return (unsigned int)v8;
}
