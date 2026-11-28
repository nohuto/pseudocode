/*
 * XREFs of sub_18057A310 @ 0x18057A310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_180579F0C @ 0x180579F0C (sub_180579F0C.c)
 *     sub_18057A77C @ 0x18057A77C (sub_18057A77C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18057A310(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+2Ch] [rbp-34h]
  _QWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v10; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v12; // [rsp+78h] [rbp+18h] BYREF
  __int64 v13; // [rsp+80h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  v8[0] = &v12;
  v8[1] = &v13;
  v9[0] = retaddr;
  v9[1] = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v9[2] = "Remove";
  v10 = 45;
  LOBYTE(a2) = 1;
  sub_18057A77C(&unk_1806D8FA0, a2);
  sub_180063BEC(&v6);
  v3 = sub_180579F0C((__int64)v8);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801DF924(v3, (__int64)&v6, 0xCADC20u, (__int64)v9);
  if ( v6 )
    *(_DWORD *)(v6 + 16) = v7;
  return v4;
}
