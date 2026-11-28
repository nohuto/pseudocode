/*
 * XREFs of sub_18039577C @ 0x18039577C
 * Callers:
 *     sub_18039546C @ 0x18039546C (sub_18039546C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180395594 @ 0x180395594 (sub_180395594.c)
 */

void __fastcall sub_18039577C(const WCHAR *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char *v3; // rbx
  __int64 v4; // rsi
  char *v5; // rcx
  __int16 v6; // ax
  __int64 v7; // rdi
  char *v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  if ( (int)sub_180062A10((__int64)a1, a2, a1, v2, v9, (char **)&pv) >= 0 )
  {
    v3 = (char *)pv;
    LODWORD(v4) = 0;
    v5 = (char *)pv;
    if ( *(_WORD *)pv )
    {
      v6 = *(_WORD *)pv;
      v7 = 0LL;
      v8 = (char *)pv;
      do
      {
        if ( v6 == 59 )
        {
          *(_WORD *)v8 = 0;
          sub_180395594((__int64)v5);
          v5 = &v3[v7 + 2];
        }
        v4 = (unsigned int)(v4 + 1);
        v7 = 2 * v4;
        v8 = &v3[2 * v4];
        v6 = *(_WORD *)v8;
      }
      while ( *(_WORD *)v8 );
    }
    CoTaskMemFree(v3);
  }
}
