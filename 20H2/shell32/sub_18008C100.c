/*
 * XREFs of sub_18008C100 @ 0x18008C100
 * Callers:
 *     sub_1800B45A4 @ 0x1800B45A4 (sub_1800B45A4.c)
 *     sub_1800C5B20 @ 0x1800C5B20 (sub_1800C5B20.c)
 *     sub_18044B734 @ 0x18044B734 (sub_18044B734.c)
 *     sub_18044B858 @ 0x18044B858 (sub_18044B858.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18008C398 @ 0x18008C398 (sub_18008C398.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18008C100(_WORD *a1, __int64 *a2)
{
  unsigned int v4; // eax
  _WORD *v5; // r8
  int v6; // ebx
  signed int v7; // esi
  const WCHAR **v8; // r12
  const WCHAR *v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // esi
  __int64 *v12; // rdi
  bool v13; // al
  unsigned int v14; // edi
  LPCWCH *v15; // rsi
  __int64 v16; // rax
  HKEY v18; // rax
  HKEY v19; // r15
  __int64 *v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  char v24; // [rsp+50h] [rbp-B0h] BYREF
  char v25[528]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v5 = a1;
  do
  {
    *v5 = 0;
    ++v4;
    v5 += 39;
  }
  while ( v4 < 2 );
  if ( a2 )
    *a2 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = (const WCHAR **)off_1806D47A0;
  do
  {
    if ( (unsigned int)v7 >= 2 )
      break;
    v9 = *v8;
    v20 = 0LL;
    if ( v9 && *v9 == 46 )
    {
      LODWORD(v18) = PathIsRootW_0((LPCWSTR)0x6001);
      v19 = v18;
      if ( v18 )
      {
        sub_18001D3AC((__int64 *)&v20);
        v6 = QuerySourceCreateFromKey(v19, 0LL, 0LL, &unk_1805F3FA8, &v20);
        RegCloseKey(v19);
      }
      else
      {
        v6 = -2147024894;
      }
    }
    else
    {
      v6 = sub_180056860(
             v25,
             260LL,
             (const char *)L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
             v9);
      if ( v6 >= 0 )
      {
        sub_18001D3AC((__int64 *)&v20);
        v6 = QuerySourceCreateFromKey(-2147483647LL, v25, 0LL, &unk_1805F3FA8, &v20);
      }
    }
    if ( v6 < 0 )
      goto LABEL_33;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    sub_1800B14A0(&v21);
    v22 = -1LL;
    v23 = -1LL;
    v6 = sub_18003B214(v10, v20, v9, (LPWSTR *)&v21);
    if ( v6 >= 0 )
      v6 = sub_180055790(&a1[39 * v7], 39LL, v21);
    sub_1800B14A0(&v21);
    if ( v6 < 0 )
    {
LABEL_33:
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      sub_1800B14A0(&v21);
      v22 = -1LL;
      v23 = -1LL;
      if ( (int)sub_1800C88F8(v9) >= 0 )
        v6 = sub_180055790(&a1[39 * v7], 39LL, v21);
      sub_1800B14A0(&v21);
    }
    sub_18001D3AC((__int64 *)&v20);
    ++v7;
    ++v8;
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
  {
    `eh vector constructor iterator'(&v21, 0x18uLL, 2uLL, unknown_libname_856, (void (*)(void *))sub_18003E040);
    v11 = 0;
    v12 = &v21;
    do
    {
      if ( v11 >= 2 )
        break;
      sub_1800B14A0(v12);
      v12[1] = -1LL;
      v12[2] = -1LL;
      v6 = sub_18008C398(&a1[39 * v11++], v12);
      v12 += 3;
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 )
    {
      v13 = 1;
      v14 = 1;
      v15 = (LPCWCH *)&v24;
      do
      {
        if ( v14 >= 2 )
          break;
        v13 = CompareStringOrdinal(*(v15 - 3), -1, *v15, -1, 1) == 2;
        ++v14;
        v15 += 3;
      }
      while ( v13 );
      if ( v13 )
      {
        if ( a2 )
        {
          v16 = v21;
          v21 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
          *a2 = v16;
        }
      }
      else
      {
        v6 = -2147024894;
      }
    }
    `eh vector destructor iterator'(&v21, 0x18uLL, 2uLL, (void (*)(void *))sub_18003E040);
  }
  return (unsigned int)v6;
}
