/*
 * XREFs of sub_1800C2310 @ 0x1800C2310
 * Callers:
 *     sub_1800C2300 @ 0x1800C2300 (sub_1800C2300.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C2310(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rbx
  int v2; // eax
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *a1;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v7[2] = "StateRepoNewMenuCache_RebuildCache";
  v8 = 116;
  sub_180063BEC(&v5);
  v2 = sub_18008059C(v1);
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    sub_18006CA9C((int)retaddr, 118, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v2);
  if ( v3 < 0 )
    sub_1801DF924((unsigned int)v3, &v5, 6688715LL, v7);
  if ( v5 )
    *(_DWORD *)(v5 + 16) = v6;
  return (unsigned int)v3;
}
