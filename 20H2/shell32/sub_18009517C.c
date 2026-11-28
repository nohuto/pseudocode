/*
 * XREFs of sub_18009517C @ 0x18009517C
 * Callers:
 *     sub_1800950D8 @ 0x1800950D8 (sub_1800950D8.c)
 * Callees:
 *     sub_180095250 @ 0x180095250 (sub_180095250.c)
 *     sub_180095280 @ 0x180095280 (sub_180095280.c)
 *     sub_180095508 @ 0x180095508 (sub_180095508.c)
 *     sub_1800C7320 @ 0x1800C7320 (sub_1800C7320.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18009517C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, void **ppv)
{
  __int64 v6; // rax
  char *v7; // rbx
  HRESULT v8; // edi
  int v10; // [rsp+20h] [rbp-18h]

  *ppv = 0LL;
  v6 = sub_1801119B0(96LL, &unk_1806D9678);
  if ( v6 )
    v7 = (char *)sub_180095508(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = sub_180095280(v7, v10, a5);
    if ( v8 < 0 || (v8 = QISearch(v7, &stru_180591648, &stru_1805F7E20, ppv), v8 < 0) )
      sub_1800C7320(v7 + 8);
    sub_180095250(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
