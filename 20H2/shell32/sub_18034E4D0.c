/*
 * XREFs of sub_18034E4D0 @ 0x18034E4D0
 * Callers:
 *     sub_18034A040 @ 0x18034A040 (sub_18034A040.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18034A880 @ 0x18034A880 (sub_18034A880.c)
 */

__int64 __fastcall sub_18034E4D0(const WCHAR *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char **v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char **v9; // rbx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char **)sub_180040F50(0x20uLL);
  v9 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = (char *)off_1805A9348;
    v6[1] = (char *)off_1805A9370;
    v6[3] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( !a1 )
      goto LABEL_9;
    v10 = -1LL;
    do
      ++v10;
    while ( a1[v10] );
    v5 = sub_180062A10(v8, v7, a1, v10, v12, v9 + 3);
    if ( v5 >= 0 )
LABEL_9:
      v5 = QISearch(v9, &stru_1805ADD00, &iid, a3);
    sub_18034A880((volatile signed __int32 *)v9);
  }
  return (unsigned int)v5;
}
