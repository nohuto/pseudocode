/*
 * XREFs of sub_1804C3858 @ 0x1804C3858
 * Callers:
 *     sub_1804C4B08 @ 0x1804C4B08 (sub_1804C4B08.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C2BF0 @ 0x1804C2BF0 (sub_1804C2BF0.c)
 *     sub_1804C570C @ 0x1804C570C (sub_1804C570C.c)
 *     sub_1804C6544 @ 0x1804C6544 (sub_1804C6544.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804C3858(__int64 a1, WCHAR *a2)
{
  int v4; // eax
  int v5; // edi
  char v6; // al
  const WCHAR *v7; // rdx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  void *v11; // rbx
  int v12; // eax
  int v13; // edx
  LPVOID pv; // [rsp+20h] [rbp-59h] BYREF
  LPVOID v16[3]; // [rsp+28h] [rbp-51h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-29h]
  __int128 v19; // [rsp+58h] [rbp-21h]
  int v20; // [rsp+68h] [rbp-11h]
  int v21; // [rsp+6Ch] [rbp-Dh]
  _OWORD v22[3]; // [rsp+70h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0;
  *(_OWORD *)ppv = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v21 = 256;
  memset(v22, 0, sizeof(v22));
  v4 = sub_180064BA0((__int64)v22, *(_QWORD *)(a1 + 64), 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4;
  if ( v4 >= 0 )
    v5 = 0;
  else
    sub_18006CA9C((int)retaddr, 48, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v4);
  if ( v5 >= 0 )
  {
    HIBYTE(v21) = 1;
    memset(v16, 0, sizeof(v16));
    v6 = sub_1804C570C(*(LPCWCH *)(a1 + 16));
    v7 = &pszStart;
    if ( !v6 )
      v7 = L"ms-resource:///";
    v8 = sub_180064BA0((__int64)v16, (__int64)v7, 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 201;
LABEL_12:
      sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v8);
LABEL_23:
      sub_1800B14A0((__int64)v16);
      goto LABEL_24;
    }
    v8 = sub_180107660((__int64)v16, *(_QWORD *)(a1 + 16));
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 202;
      goto LABEL_12;
    }
    pv = 0LL;
    sub_180058D2C(&pv, 0LL);
    v10 = sub_1804C6544(ppv);
    v11 = pv;
    if ( v10 < 0 || (unsigned __int8)sub_1804C570C((LPCWCH)pv) )
    {
      v12 = PathCchCombine(a2, 0x104uLL, *(PCWSTR *)(a1 + 24), *(PCWSTR *)(a1 + 16));
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = 214;
        goto LABEL_19;
      }
    }
    else
    {
      v12 = sub_180055790(a2, 260LL, (__int64)v11);
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = 208;
LABEL_19:
        sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v12);
        goto LABEL_21;
      }
    }
    v5 = 0;
LABEL_21:
    if ( v11 )
      CoTaskMemFree(v11);
    goto LABEL_23;
  }
  sub_18006CA9C((int)retaddr, 197, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v5);
LABEL_24:
  sub_1804C2BF0((__int64 *)ppv);
  return (unsigned int)v5;
}
