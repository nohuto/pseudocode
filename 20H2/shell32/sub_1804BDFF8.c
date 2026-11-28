/*
 * XREFs of sub_1804BDFF8 @ 0x1804BDFF8
 * Callers:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800C5EA4 @ 0x1800C5EA4 (sub_1800C5EA4.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1804BD5D4 @ 0x1804BD5D4 (sub_1804BD5D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804BDFF8(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+2Ch] [rbp-34h]
  __int64 v9[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v11; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  sub_1800C5EA4(a2);
  v9[0] = a1;
  v9[1] = (__int64)a2;
  v10[0] = retaddr;
  v10[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v10[2] = "StateRepoNewMenuCache_GetNewMenuEntries";
  v11 = 76;
  sub_180063BEC(&v7);
  v4 = sub_1804BD5D4(v9);
  v5 = v4;
  if ( v4 < 0 )
    sub_1801DF924(v4, (__int64)&v7, 0x660FCBu, (__int64)v10);
  if ( v7 )
    *(_DWORD *)(v7 + 16) = v8;
  return v5;
}
