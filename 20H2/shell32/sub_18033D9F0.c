/*
 * XREFs of sub_18033D9F0 @ 0x18033D9F0
 * Callers:
 *     sub_18033D900 @ 0x18033D900 (sub_18033D900.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800E4744 @ 0x1800E4744 (sub_1800E4744.c)
 *     sub_1800EBA90 @ 0x1800EBA90 (sub_1800EBA90.c)
 */

__int64 __fastcall sub_18033D9F0(__int64 a1, const WCHAR *a2)
{
  const WCHAR **v2; // rsi
  char **v3; // rbp
  int v5; // ebx
  const WCHAR *v6; // r8
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v2 = (const WCHAR **)(a1 + 24);
  v3 = (char **)a2;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    if ( *(_QWORD *)(a1 + 48) )
    {
      pv = 0LL;
      v5 = sub_1800EBA90(a1, &pv);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v5 = sub_1800E4744(a1, 0LL);
      CoTaskMemFree(pv);
    }
    else
    {
      a2 = *(const WCHAR **)(a1 + 16);
      if ( a2 )
      {
        sub_1800A6FD0((volatile __int64 *)(a1 + 24), a2);
        v5 = -2147024882;
        if ( *v2 )
          v5 = 0;
      }
      else
      {
        v5 = -2147467259;
      }
    }
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  v6 = *v2;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  return (unsigned int)sub_180062A10(a1, (__int64)a2, v6, v7, v9, v3);
}
