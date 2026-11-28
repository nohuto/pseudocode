/*
 * XREFs of sub_180085700 @ 0x180085700
 * Callers:
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800857F8 @ 0x1800857F8 (sub_1800857F8.c)
 *     sub_180085948 @ 0x180085948 (sub_180085948.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180085700(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+2Ch] [rbp-44h]
  _QWORD v10[3]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v11; // [rsp+48h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v13 = a1;
  v12 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  sub_1800857F8(&unk_1806DB5E0, a2, a3);
  v10[0] = retaddr;
  v10[1] = "shell\\shell32\\ovrlaymn.cpp";
  v10[2] = "Centennial:LoadDesktopIconOverlayHandlers";
  v11 = 493;
  LOBYTE(v3) = 3;
  LOBYTE(v4) = 1;
  sub_1800857F8(&unk_1806DB5E0, v4, v3);
  sub_180063BEC(&v8);
  v5 = sub_180085948(v13, v12);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    sub_18006CA9C((int)retaddr, 493, (int)"shell\\shell32\\ovrlaymn.cpp", v5);
  if ( v6 < 0 )
    sub_1801DF924((unsigned int)v6, &v8, 11985136LL, v10);
  if ( v8 )
    *(_DWORD *)(v8 + 16) = v9;
  if ( v6 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 493, (int)"shell\\shell32\\ovrlaymn.cpp", v6);
  return (unsigned int)v6;
}
