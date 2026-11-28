/*
 * XREFs of sub_18058801C @ 0x18058801C
 * Callers:
 *     sub_180588304 @ 0x180588304 (sub_180588304.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_180587CB8 @ 0x180587CB8 (sub_180587CB8.c)
 *     sub_180588448 @ 0x180588448 (sub_180588448.c)
 *     sub_180588704 @ 0x180588704 (sub_180588704.c)
 */

__int64 __fastcall sub_18058801C(_WORD *a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  _DWORD *v8; // rbx
  __int64 v9; // rdx
  char *v10; // r8
  __int16 v11; // ax
  _WORD *v12; // rax
  int v13; // edi
  int v14; // edx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  unsigned int v21; // eax
  int v22; // esi
  int v23; // edx
  __int64 v24; // r8
  int v25; // eax
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwUrlLength[3]; // [rsp+44h] [rbp-BCh] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v29[64]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v30[2048]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR szUrl[2048]; // [rsp+1140h] [rbp+1040h] BYREF
  _UNKNOWN *retaddr; // [rsp+2188h] [rbp+2088h]

  v26 = 0;
  v8 = a1;
  *a6 = 0;
  v9 = 32LL;
  v10 = (char *)((char *)L"HEAD" - (char *)a1);
  do
  {
    if ( v9 == -2147483614 )
      break;
    v11 = *(_WORD *)((char *)a1 + (_QWORD)v10);
    if ( !v11 )
      break;
    *a1++ = v11;
    --v9;
  }
  while ( v9 );
  v12 = a1 - 1;
  if ( v9 )
    v12 = a1;
  *v12 = 0;
  v13 = v9 == 0 ? 0x8007007A : 0;
  if ( !v9 )
  {
    v14 = 250;
LABEL_9:
    sub_18006CA9C((int)retaddr, v14, (int)"shell\\lib\\webdavutil\\webdavutil.cpp", v13);
    return (unsigned int)v13;
  }
  memset(v30, 0, sizeof(v30));
  v13 = sub_180588448(a3, (unsigned int)L"FileSave", a4, (unsigned int)L"*.*", 0LL, (__int64)v30, 2048LL);
  if ( v13 < 0 )
  {
    v14 = 253;
    goto LABEL_9;
  }
  memset(szUrl, 0, sizeof(szUrl));
  dwUrlLength[0] = 2048;
  memset(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.lpszScheme = *(LPWSTR *)(a5 + 8);
  UrlComponents.dwSchemeLength = *(_DWORD *)(a5 + 16);
  UrlComponents.lpszHostName = *(LPWSTR *)(a5 + 24);
  UrlComponents.dwHostNameLength = *(_DWORD *)(a5 + 32);
  UrlComponents.dwStructSize = 104;
  v16 = -1LL;
  UrlComponents.lpszUrlPath = v30;
  v17 = -1LL;
  do
    ++v17;
  while ( v30[v17] );
  UrlComponents.dwUrlPathLength = v17;
  UrlComponents.nScheme = *(_DWORD *)(a5 + 20);
  UrlComponents.nPort = *(_WORD *)(a5 + 36);
  if ( !InternetCreateUrlW(&UrlComponents, 0, szUrl, dwUrlLength) )
    return sub_1801BB418((int)retaddr, 276, (int)"shell\\lib\\webdavutil\\webdavutil.cpp", v19);
  v8[17] = 0;
  v20 = -1LL;
  do
    ++v20;
  while ( szUrl[v20] );
  v21 = 2 * v20 + 2;
  v8[16] = v21;
  v22 = sub_180587CB8((__int64)v8, &v26, v18, szUrl, v21);
  if ( v22 < 0 )
  {
    v23 = 279;
LABEL_20:
    sub_18006CA9C((int)retaddr, v23, (int)"shell\\lib\\webdavutil\\webdavutil.cpp", v22);
    return (unsigned int)v22;
  }
  v8[19] = v26;
  v8[18] = 1;
  v22 = sub_180588704(v29, 64LL);
  if ( v22 < 0 )
  {
    v23 = 285;
    goto LABEL_20;
  }
  do
    ++v16;
  while ( v29[v16] );
  v13 = sub_180587CB8((__int64)v8, &v26, v24, v29, 2 * (int)v16 + 2);
  if ( v13 < 0 )
  {
    v14 = 287;
    goto LABEL_9;
  }
  v25 = v26;
  v8[21] = v26;
  v8[20] = 0;
  *a6 = v25 + 88;
  return 0LL;
}
