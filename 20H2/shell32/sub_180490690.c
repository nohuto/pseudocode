/*
 * XREFs of sub_180490690 @ 0x180490690
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049396C @ 0x18049396C (sub_18049396C.c)
 */

__int64 __fastcall sub_180490690(__int64 a1, LPVOID *a2, LPVOID *a3, LPVOID *a4, LPVOID *a5, char **a6)
{
  char *v9; // rsi
  int v10; // ebx
  __int64 v11; // rcx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-58h]
  char *v17; // [rsp+30h] [rbp-48h] BYREF
  LPVOID *v18; // [rsp+38h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-30h] BYREF
  LPVOID v21; // [rsp+50h] [rbp-28h] BYREF
  LPVOID v22; // [rsp+58h] [rbp-20h] BYREF

  v18 = a2;
  v20 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  v10 = 0;
  v22 = 0LL;
  pv = 0LL;
  v17 = 0LL;
  if ( a2 )
  {
    v10 = sub_1800C0F5C(*(__int64 **)(a1 + 24), (__int64)L"un", (PWSTR *)&v20);
    if ( v10 < 0 )
      goto LABEL_19;
  }
  if ( a3 )
    v10 = sub_1800C0F5C(*(__int64 **)(a1 + 24), (__int64)L"a", (PWSTR *)&v21);
  if ( v10 < 0 )
    goto LABEL_19;
  if ( a4 )
    v10 = sub_1800C0F5C(*(__int64 **)(a1 + 24), (__int64)L"s", (PWSTR *)&v22);
  if ( v10 < 0 )
    goto LABEL_19;
  if ( a5 )
  {
    v10 = sub_1800C0F5C(*(__int64 **)(a1 + 24), (__int64)L"cs", (PWSTR *)&pv);
    if ( v10 < 0 )
      goto LABEL_19;
    if ( !*(_WORD *)pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
  }
  if ( !a6 )
    goto LABEL_18;
  v10 = sub_18049396C(a1);
  if ( v10 >= 0 )
  {
    v12 = *(const WCHAR **)(a1 + 32);
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = sub_180062A10(v11, 0LL, v12, v13, v16, &v17);
    v9 = v17;
    v10 = v14;
LABEL_18:
    if ( v10 >= 0 )
      goto LABEL_20;
  }
LABEL_19:
  CoTaskMemFree(v20);
  v20 = 0LL;
  CoTaskMemFree(v21);
  v21 = 0LL;
  CoTaskMemFree(v22);
  v22 = 0LL;
  CoTaskMemFree(pv);
  pv = 0LL;
  CoTaskMemFree(v9);
  v9 = 0LL;
LABEL_20:
  if ( v18 )
    *v18 = v20;
  if ( a3 )
    *a3 = v21;
  if ( a4 )
    *a4 = v22;
  if ( a5 )
    *a5 = pv;
  if ( a6 )
    *a6 = v9;
  return (unsigned int)v10;
}
