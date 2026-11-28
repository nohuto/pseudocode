/*
 * XREFs of sub_1801C6FB0 @ 0x1801C6FB0
 * Callers:
 *     SHOpenWithDialog @ 0x1801C7BC0 (SHOpenWithDialog.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C659C @ 0x1801C659C (sub_1801C659C.c)
 *     sub_1805871E8 @ 0x1805871E8 (sub_1805871E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801C6FB0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _BYTE v6[4]; // [rsp+20h] [rbp-19h] BYREF
  int v7; // [rsp+24h] [rbp-15h] BYREF
  WCHAR *v8[3]; // [rsp+28h] [rbp-11h] BYREF
  _QWORD v9[5]; // [rsp+40h] [rbp+7h] BYREF
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  int v12; // [rsp+70h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+5Fh]

  memset(v8, 0, sizeof(v8));
  v2 = sub_1801C659C(v8, hInstance, 8468LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v7 = 33225;
    v9[0] = a1;
    v9[1] = hInstance;
    v9[2] = &pszStart;
    v9[3] = v8[0];
    v9[4] = &v7;
    v10 = 1;
    v11 = 0;
    v12 = 0;
    v2 = sub_1805871E8(v9, v6);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 101;
  }
  else
  {
    v4 = 96;
  }
  sub_18006CA9C((int)retaddr, v4, (int)"shell\\shell32\\openwithdlg.cpp", v2);
LABEL_7:
  sub_1800B14A0((__int64)v8);
  return v3;
}
