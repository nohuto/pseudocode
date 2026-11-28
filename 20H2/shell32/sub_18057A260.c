/*
 * XREFs of sub_18057A260 @ 0x18057A260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_180579DE8 @ 0x180579DE8 (sub_180579DE8.c)
 *     sub_18057A77C @ 0x18057A77C (sub_18057A77C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18057A260(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+2Ch] [rbp-24h]
  _QWORD v7[3]; // [rsp+30h] [rbp-20h] BYREF
  __int16 v8; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v10; // [rsp+68h] [rbp+18h] BYREF
  LPCWSTR *v11; // [rsp+70h] [rbp+20h] BYREF

  v10 = a2;
  v11 = (LPCWSTR *)&v10;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v7[2] = "Clear";
  v8 = 59;
  LOBYTE(a2) = 1;
  sub_18057A77C(&unk_1806D8FA0, a2);
  sub_180063BEC(&v5);
  v2 = sub_180579DE8(&v11);
  v3 = v2;
  if ( v2 < 0 )
    sub_1801DF924(v2, (__int64)&v5, 0xCADC20u, (__int64)v7);
  if ( v5 )
    *(_DWORD *)(v5 + 16) = v6;
  return v3;
}
