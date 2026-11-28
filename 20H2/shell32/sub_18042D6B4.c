/*
 * XREFs of sub_18042D6B4 @ 0x18042D6B4
 * Callers:
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_180063C34 @ 0x180063C34 (sub_180063C34.c)
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 *     sub_180129674 @ 0x180129674 (sub_180129674.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042D6B4(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = sub_18006D294(a1);
  if ( v2 < 0 )
    sub_1801E13B8((int)retaddr, 5747, (int)"shell\\shell32\\listviewhost.cpp", v2);
  v10 = a1;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\listviewhost.cpp";
  v7[2] = "OnDPIChanged";
  v8 = 5749;
  sub_180063C34(dword_1806DBC30, 1u, 0, 1LL);
  sub_180063BEC(&v5);
  v3 = sub_180129674(&v10);
  if ( v3 < 0 )
    sub_1801DF924(v3, (__int64)&v5, 0x31C5E6u, (__int64)v7);
  if ( v5 )
    *(_DWORD *)(v5 + 16) = v6;
  return sub_18006A910(a1 + 136, 1);
}
