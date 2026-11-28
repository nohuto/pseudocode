/*
 * XREFs of sub_18041AA4C @ 0x18041AA4C
 * Callers:
 *     sub_18041AEB0 @ 0x18041AEB0 (sub_18041AEB0.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_180419D90 @ 0x180419D90 (sub_180419D90.c)
 */

__int64 __fastcall sub_18041AA4C(__int64 a1, int a2, char a3)
{
  int v3; // eax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+2Ch] [rbp-54h]
  _QWORD v8[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-30h] BYREF
  __int16 v10; // [rsp+68h] [rbp-18h]
  unsigned int v11; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  int v13; // [rsp+98h] [rbp+18h] BYREF
  char v14; // [rsp+A0h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  v8[0] = a1;
  v8[1] = &v14;
  v8[2] = &v13;
  v8[3] = &v11;
  v9[0] = retaddr;
  v9[1] = "shell\\shell32\\propertreehost.cpp";
  v9[2] = "NavPane_SpecialTextColor";
  v10 = 2083;
  sub_180063BEC(&v6);
  v3 = sub_180419D90((__int64)v8);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801DF924(v3, (__int64)&v6, 0x9EA665u, (__int64)v9);
  if ( v6 )
    *(_DWORD *)(v6 + 16) = v7;
  if ( v4 >= 0 )
    return v11;
  else
    return *((unsigned int *)&unk_1805D8D90 + 6 * v13);
}
