/*
 * XREFs of sub_1803595BC @ 0x1803595BC
 * Callers:
 *     sub_1803594D0 @ 0x1803594D0 (sub_1803594D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 *     sub_180357040 @ 0x180357040 (sub_180357040.c)
 *     sub_1803575B8 @ 0x1803575B8 (sub_1803575B8.c)
 *     sub_180357934 @ 0x180357934 (sub_180357934.c)
 *     sub_180357E70 @ 0x180357E70 (sub_180357E70.c)
 *     sub_1803592B0 @ 0x1803592B0 (sub_1803592B0.c)
 *     sub_180359324 @ 0x180359324 (sub_180359324.c)
 *     sub_180359398 @ 0x180359398 (sub_180359398.c)
 *     sub_1803599C4 @ 0x1803599C4 (sub_1803599C4.c)
 *     sub_180359ADC @ 0x180359ADC (sub_180359ADC.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1803595BC(const WCHAR *a1)
{
  int v1; // eax
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  __int64 v5; // r8
  int v6; // edx
  int v7; // edi
  __int64 v8; // r8
  int v9; // edx
  int v10; // edi
  __int64 v11; // r8
  int v12; // edx
  int v13; // eax
  int v14; // r9d
  int v15; // edx
  int v16; // eax
  __int64 v17; // rdx
  bool v18; // zf
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  const WCHAR *v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24[3]; // [rsp+68h] [rbp-A0h] BYREF
  const WCHAR *v25[3]; // [rsp+80h] [rbp-88h] BYREF
  const WCHAR *v26[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v27[40]; // [rsp+B8h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+210h] [rbp+108h]

  v21 = a1;
  sub_1803575B8((__int64)v27);
  v27[0] = off_1805BDB80;
  sub_1803599C4(v27);
  v22 = 0LL;
  LODWORD(v20) = 0;
  v1 = sub_180357040(&v22, &v21, (unsigned int *)&v20);
  v3 = v1;
  if ( v1 >= 0 )
  {
    memset(v26, 0, 24);
    v3 = -2147467259;
    v4 = -2147467259;
    if ( !sub_1801C62A8(hInstance, 0xC940u, v2, &v21, &v20)
      || (v4 = sub_180064BA0((__int64)v26, (__int64)v21, (unsigned __int16)v20), v4 < 0) )
    {
      v6 = 500;
      goto LABEL_34;
    }
    v4 = sub_180359324(v22, v26[0]);
    if ( v4 < 0 )
    {
      v6 = 501;
LABEL_34:
      sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\reminder.cpp", v4);
      v3 = v4;
      goto LABEL_35;
    }
    memset(v25, 0, sizeof(v25));
    v7 = -2147467259;
    if ( !sub_1801C62A8(hInstance, 0xC941u, v5, &v21, &v20)
      || (v7 = sub_180064BA0((__int64)v25, (__int64)v21, (unsigned __int16)v20), v7 < 0) )
    {
      v9 = 504;
      goto LABEL_31;
    }
    v7 = sub_1803592B0(v22, v25[0]);
    if ( v7 < 0 )
    {
      v9 = 505;
LABEL_31:
      sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\reminder.cpp", v7);
      v3 = v7;
      goto LABEL_32;
    }
    memset(v24, 0, sizeof(v24));
    v10 = -2147467259;
    if ( !sub_1801C62A8(hInstance, 0xC943u, v8, &v21, &v20)
      || (v10 = sub_180064BA0((__int64)v24, (__int64)v21, (unsigned __int16)v20), v10 < 0) )
    {
      v12 = 508;
      goto LABEL_28;
    }
    v10 = sub_180357E70(v22, 0xC943u, v24[0], 0);
    if ( v10 < 0 )
    {
      v12 = 509;
LABEL_28:
      sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\reminder.cpp", v10);
      v3 = v10;
      goto LABEL_29;
    }
    memset(v23, 0, sizeof(v23));
    if ( sub_1801C62A8(hInstance, 0xC942u, v11, &v21, &v20)
      && (v3 = sub_180064BA0((__int64)v23, (__int64)v21, (unsigned __int16)v20), v3 >= 0) )
    {
      v13 = sub_180357E70(v22, 0xC942u, v23[0], 2);
      v3 = v13;
      if ( v13 >= 0 )
      {
        v16 = sub_180359398(v22);
        v3 = v16;
        if ( v16 >= 0 )
        {
          v18 = *(_DWORD *)(v22 + 80) == 51523;
          if ( *(_DWORD *)(v22 + 80) == 51523 )
          {
            WTSLogoffSession(0LL, 0xFFFFFFFF, 0);
            v18 = *(_DWORD *)(v22 + 80) == 51523;
          }
          LOBYTE(v17) = v18;
          sub_180359ADC(v27, v17);
          v3 = 0;
          goto LABEL_26;
        }
        v14 = v16;
        v15 = 515;
      }
      else
      {
        v14 = v13;
        v15 = 513;
      }
    }
    else
    {
      v14 = v3;
      v15 = 512;
    }
    sub_18006CA9C((int)retaddr, v15, (int)"shell\\shell32\\reminder.cpp", v14);
LABEL_26:
    sub_1800B14A0((__int64)v23);
LABEL_29:
    sub_1800B14A0((__int64)v24);
LABEL_32:
    sub_1800B14A0((__int64)v25);
LABEL_35:
    sub_1800B14A0((__int64)v26);
    goto LABEL_36;
  }
  sub_18006CA9C((int)retaddr, 497, (int)"shell\\shell32\\reminder.cpp", v1);
LABEL_36:
  sub_18001D3AC(&v22);
  sub_180357934((__int64)v27);
  return (unsigned int)v3;
}
