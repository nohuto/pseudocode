/*
 * XREFs of sub_1804E6D28 @ 0x1804E6D28
 * Callers:
 *     sub_1804E70D4 @ 0x1804E70D4 (sub_1804E70D4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 *     sub_180357040 @ 0x180357040 (sub_180357040.c)
 *     sub_180357E70 @ 0x180357E70 (sub_180357E70.c)
 *     sub_1803592B0 @ 0x1803592B0 (sub_1803592B0.c)
 *     sub_180359324 @ 0x180359324 (sub_180359324.c)
 *     sub_180359398 @ 0x180359398 (sub_180359398.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1804E6D28(int a1, const WCHAR *a2)
{
  int v3; // eax
  __int64 v4; // r8
  int v5; // ebx
  int v6; // esi
  __int64 v7; // r8
  int v8; // edx
  unsigned int v9; // edx
  int v10; // edi
  __int64 v11; // r8
  int v12; // edx
  int v13; // eax
  int v14; // r9d
  int v15; // edx
  int v16; // eax
  __int64 v18; // [rsp+38h] [rbp-19h] BYREF
  const WCHAR *v19; // [rsp+40h] [rbp-11h] BYREF
  __int64 v20; // [rsp+48h] [rbp-9h] BYREF
  __int64 v21[3]; // [rsp+50h] [rbp-1h] BYREF
  const WCHAR *v22[3]; // [rsp+68h] [rbp+17h] BYREF
  const WCHAR *v23[3]; // [rsp+80h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  v19 = a2;
  v20 = 0LL;
  LODWORD(v18) = 0;
  v3 = sub_180357040(&v20, &v19, (unsigned int *)&v18);
  v5 = v3;
  if ( v3 >= 0 )
  {
    memset(v23, 0, sizeof(v23));
    v5 = -2147467259;
    v6 = -2147467259;
    if ( !sub_1801C62A8(hInstance, 0xC8E1u, v4, &v19, &v18)
      || (v6 = sub_180064BA0((__int64)v23, (__int64)v19, (unsigned __int16)v18), v6 < 0) )
    {
      v8 = 72;
      goto LABEL_28;
    }
    v6 = sub_180359324(v20, v23[0]);
    if ( v6 < 0 )
    {
      v8 = 73;
LABEL_28:
      sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v6);
      v5 = v6;
      goto LABEL_29;
    }
    if ( !a1 || (v9 = 51428, a1 != 1) )
      v9 = 51426;
    memset(v22, 0, sizeof(v22));
    v10 = -2147467259;
    if ( !sub_1801C62A8(hInstance, v9, v7, &v19, &v18)
      || (v10 = sub_180064BA0((__int64)v22, (__int64)v19, (unsigned __int16)v18), v10 < 0) )
    {
      v12 = 89;
      goto LABEL_25;
    }
    v10 = sub_1803592B0(v20, v22[0]);
    if ( v10 < 0 )
    {
      v12 = 90;
LABEL_25:
      sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v10);
      v5 = v10;
      goto LABEL_26;
    }
    memset(v21, 0, sizeof(v21));
    if ( sub_1801C62A8(hInstance, 0xC8E3u, v11, &v19, &v18)
      && (v5 = sub_180064BA0((__int64)v21, (__int64)v19, (unsigned __int16)v18), v5 >= 0) )
    {
      v13 = sub_180357E70(v20, 0, v21[0], 0);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v16 = sub_180359398(v20);
        v5 = v16;
        if ( v16 >= 0 )
        {
          v5 = 0;
LABEL_23:
          sub_1800B14A0((__int64)v21);
LABEL_26:
          sub_1800B14A0((__int64)v22);
LABEL_29:
          sub_1800B14A0((__int64)v23);
          goto LABEL_30;
        }
        v14 = v16;
        v15 = 96;
      }
      else
      {
        v14 = v13;
        v15 = 94;
      }
    }
    else
    {
      v14 = v5;
      v15 = 93;
    }
    sub_18006CA9C((int)retaddr, v15, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v14);
    goto LABEL_23;
  }
  sub_18006CA9C((int)retaddr, 69, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v3);
LABEL_30:
  sub_18001D3AC(&v20);
  return (unsigned int)v5;
}
