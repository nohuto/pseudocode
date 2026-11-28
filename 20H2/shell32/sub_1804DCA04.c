/*
 * XREFs of sub_1804DCA04 @ 0x1804DCA04
 * Callers:
 *     sub_1804DCB0C @ 0x1804DCB0C (sub_1804DCB0C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18009345C @ 0x18009345C (sub_18009345C.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 *     sub_1804DE9D8 @ 0x1804DE9D8 (sub_1804DE9D8.c)
 *     sub_1804E0060 @ 0x1804E0060 (sub_1804E0060.c)
 */

__int64 __fastcall sub_1804DCA04(__int64 a1, _WORD *a2, WCHAR *a3)
{
  unsigned int v3; // ebx
  int v6; // eax
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 && *a2 )
  {
    v6 = sub_1804DE9D8(a1 + 48);
    if ( v6 >= 0 )
      return (unsigned int)sub_1804E0060(a1 + 48, (unsigned int)v6, a3);
    return (unsigned int)-2147024809;
  }
  else
  {
    v8 = 0;
    if ( SHELL32_901(4, 0LL) || SHELL32_901(2, 0LL) < 0 )
      goto LABEL_15;
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    if ( (int)sub_180062A10(v10, v9, a3, v11, v13, (char **)&pv) >= 0 )
    {
      if ( SHELL32_901(12, (LPARAM)pv) < 0 )
        CoTaskMemFree(pv);
      else
        v8 = 1;
    }
    SHELL32_901(3, *(unsigned int *)(a1 + 1080));
    if ( !v8 )
    {
LABEL_15:
      if ( (int)sub_18009345C(a3, 3u) < 0 )
        return (unsigned int)sub_180036360();
    }
  }
  return v3;
}
