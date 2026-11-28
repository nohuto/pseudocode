/*
 * XREFs of sub_1801E4C24 @ 0x1801E4C24
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DC68 @ 0x18011DC68 (sub_18011DC68.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E4C24(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+2Ch] [rbp-54h]
  _QWORD v8[3]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-38h] BYREF
  __int16 v10; // [rsp+60h] [rbp-20h]
  _DWORD *v11; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v13; // [rsp+98h] [rbp+18h] BYREF

  v13 = a2;
  v11 = a3;
  *a3 = 0;
  v8[0] = &v13;
  v8[1] = a1;
  v8[2] = &v11;
  v9[0] = retaddr;
  v9[1] = "shell\\shell32\\defview.cpp";
  v9[2] = "DefView_ContextMenuInit";
  v10 = 1747;
  sub_18009CE10(dword_1806DA808, 1u, 112);
  sub_180063BEC(&v6);
  v3 = sub_18011DC68((__int64)v8);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801DF924(v3, (__int64)&v6, 0x9EA665u, (__int64)v9);
  if ( v6 )
    *(_DWORD *)(v6 + 16) = v7;
  if ( v4 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 1753, (int)"shell\\shell32\\defview.cpp", v4);
  return (unsigned int)v4;
}
