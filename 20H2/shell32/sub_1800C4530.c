/*
 * XREFs of sub_1800C4530 @ 0x1800C4530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B48CC @ 0x1800B48CC (sub_1800B48CC.c)
 *     sub_1800B4B58 @ 0x1800B4B58 (sub_1800B4B58.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C4530(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // rbx
  int v6; // eax
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v11[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v12; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( (*(_BYTE *)(a1 + 920) & 0x20) == 0 )
    return 0LL;
  v11[0] = retaddr;
  v11[1] = "shell\\shell32\\listviewhost.cpp";
  v11[2] = "OnSettingsLoad";
  v12 = 2303;
  sub_180063BEC(&v9);
  v3 = a1 + 136;
  v4 = (__int64 *)(a1 + 384);
  v5 = *(_QWORD *)(a1 + 384);
  sub_1800B4B58(v4, a2);
  if ( v5 || (v6 = sub_1800B48CC(v3), v7 = v6, v6 >= 0) )
    v7 = 0;
  else
    sub_18006CA9C((int)retaddr, 48, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v6);
  if ( v7 >= 0 )
    v7 = 0;
  else
    sub_18006CA9C((int)retaddr, 2306, (int)"shell\\shell32\\listviewhost.cpp", v7);
  if ( v7 < 0 )
    sub_1801DF924((unsigned int)v7, &v9, 3261926LL, v11);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
  if ( v7 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 2309, (int)"shell\\shell32\\listviewhost.cpp", v7);
  return (unsigned int)v7;
}
