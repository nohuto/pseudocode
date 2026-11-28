/*
 * XREFs of sub_180556198 @ 0x180556198
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_1803F4DB4 @ 0x1803F4DB4 (sub_1803F4DB4.c)
 *     sub_1804035F0 @ 0x1804035F0 (sub_1804035F0.c)
 *     sub_180403DC0 @ 0x180403DC0 (sub_180403DC0.c)
 *     sub_18055C650 @ 0x18055C650 (sub_18055C650.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180556298 @ 0x180556298 (sub_180556298.c)
 */

__int64 __fastcall sub_180556198(__int64 a1, char **a2, char **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  int v9; // edi
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-158h]
  WCHAR v13[72]; // [rsp+30h] [rbp-148h] BYREF
  WCHAR v14[72]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v5 = sub_180556298(a1, v13, a3, v14);
  v8 = -1LL;
  v9 = v5;
  if ( a2 && v5 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v13[v10] );
    v9 = sub_180062A10(v7, v6, v13, v10, v12, a2);
  }
  if ( a3 && v9 >= 0 )
  {
    do
      ++v8;
    while ( v14[v8] );
    v9 = sub_180062A10(v7, v6, v14, v8, v12, a3);
    if ( v9 < 0 && a2 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v9;
}
