/*
 * XREFs of sub_1804C4B08 @ 0x1804C4B08
 * Callers:
 *     sub_1804C4040 @ 0x1804C4040 (sub_1804C4040.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058BE0 @ 0x180058BE0 (sub_180058BE0.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1804C3858 @ 0x1804C3858 (sub_1804C3858.c)
 *     sub_1804C46E0 @ 0x1804C46E0 (sub_1804C46E0.c)
 *     sub_1804C722C @ 0x1804C722C (sub_1804C722C.c)
 *     sub_1804CA7B4 @ 0x1804CA7B4 (sub_1804CA7B4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804C4B08(__int64 *a1, __int64 a2, _BYTE *a3)
{
  int v6; // edi
  int v7; // edx
  __int64 v9; // r8
  _WORD *v10; // rax
  int v11; // eax
  int v12; // edx
  int v13; // eax
  WCHAR *v14; // rbx
  int v15; // edx
  _BYTE Src[3528]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+DF0h] [rbp+CF0h] BYREF
  __int64 v18; // [rsp+DF8h] [rbp+CF8h]
  __int64 v19; // [rsp+E00h] [rbp+D00h]
  LPVOID pv; // [rsp+E08h] [rbp+D08h] BYREF
  _UNKNOWN *retaddr; // [rsp+E58h] [rbp+D58h]

  memset(Src, 0, sizeof(Src));
  memcpy((void *)a2, Src, 0xDC8uLL);
  *a3 = 0;
  if ( !(unsigned int)sub_1804CA7B4((LPCWSTR)*a1) )
    return 0LL;
  v6 = sub_180055790((_WORD *)(a2 + 3016), 255LL, *a1);
  if ( v6 < 0 )
  {
    v7 = 292;
LABEL_4:
    sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v6);
    return (unsigned int)v6;
  }
  v9 = a1[4];
  if ( v9 )
  {
    v6 = sub_180055790((_WORD *)(a2 + 1976), 260LL, v9);
    if ( v6 < 0 )
    {
      v7 = 297;
      goto LABEL_4;
    }
    v6 = sub_180055790((_WORD *)(a2 + 1188), 130LL, a1[5]);
    if ( v6 < 0 )
    {
      v7 = 298;
      goto LABEL_4;
    }
    v6 = sub_180055790((_WORD *)(a2 + 1448), 260LL, a1[6]);
    if ( v6 < 0 )
    {
      v7 = 299;
      goto LABEL_4;
    }
    *(_DWORD *)(a2 + 1968) = *((_DWORD *)a1 + 14);
    *(_DWORD *)(a2 + 1972) = *((_DWORD *)a1 + 15);
  }
  else
  {
    v6 = sub_1804C3858((__int64)a1, (WCHAR *)(a2 + 2496));
    if ( v6 < 0 )
    {
      v7 = 306;
      goto LABEL_4;
    }
  }
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v10 = (_WORD *)a1[1];
  if ( v10 && *v10 )
  {
    sub_1800B14A0((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v11 = sub_1804C722C(a1, a1[1], &v17);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 316;
LABEL_34:
      sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v11);
LABEL_35:
      sub_1800B14A0((__int64)&v17);
      return (unsigned int)v6;
    }
    if ( !v17 )
    {
      v11 = sub_180064BA0((__int64)&v17, a1[1], 0xFFFFFFFFFFFFFFFFuLL);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 321;
        goto LABEL_34;
      }
    }
    goto LABEL_32;
  }
  if ( a1[4] )
  {
    pv = 0LL;
    v13 = sub_180058BE0((char *)&pv, (const char *)L"foo%s", *a1);
    v6 = v13;
    v14 = (WCHAR *)pv;
    if ( v13 < 0 )
    {
      v15 = 334;
      goto LABEL_28;
    }
    sub_1800B14A0((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v13 = sub_1804C46E0(v14, &v17);
    v6 = v13;
    if ( v13 < 0 )
    {
      v15 = 335;
LABEL_28:
      sub_18006CA9C((int)retaddr, v15, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v13);
      if ( v14 )
        CoTaskMemFree(v14);
      goto LABEL_35;
    }
    if ( v14 )
      CoTaskMemFree(v14);
  }
  else if ( a2 != -2496 )
  {
    sub_1800B14A0((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v11 = sub_1804C46E0((PCWSTR)(a2 + 2496), &v17);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 339;
      goto LABEL_34;
    }
  }
LABEL_32:
  v11 = sub_180055790((_WORD *)(a2 + 20), 64LL, v17);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 343;
    goto LABEL_34;
  }
  *a3 = 1;
  sub_1800B14A0((__int64)&v17);
  return 0LL;
}
