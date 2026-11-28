/*
 * XREFs of sub_18057A460 @ 0x18057A460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_180579CA4 @ 0x180579CA4 (sub_180579CA4.c)
 *     sub_18057A77C @ 0x18057A77C (sub_18057A77C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18057A460(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-60h] BYREF
  int v8; // [rsp+2Ch] [rbp-54h]
  _QWORD v9[3]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-38h] BYREF
  __int16 v11; // [rsp+60h] [rbp-20h]
  _QWORD *v12; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v14; // [rsp+98h] [rbp+18h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+20h] BYREF

  v15 = a3;
  v14 = a2;
  v12 = a4;
  *a4 = 0LL;
  v9[0] = &v12;
  v9[1] = &v14;
  v9[2] = &v15;
  v10[0] = retaddr;
  v10[1] = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v10[2] = "GetCurrentBanner";
  v11 = 72;
  LOBYTE(a2) = 1;
  sub_18057A77C(&unk_1806D8FA0, a2);
  sub_180063BEC(&v7);
  v4 = sub_180579CA4((__int64)v9);
  v5 = v4;
  if ( v4 < 0 )
    sub_1801DF924(v4, (__int64)&v7, 0xCADC20u, (__int64)v10);
  if ( v7 )
    *(_DWORD *)(v7 + 16) = v8;
  return v5;
}
