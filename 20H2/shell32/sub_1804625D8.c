/*
 * XREFs of sub_1804625D8 @ 0x1804625D8
 * Callers:
 *     sub_18005F44C @ 0x18005F44C (sub_18005F44C.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1801264FC @ 0x1801264FC (sub_1801264FC.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1804622FC @ 0x1804622FC (sub_1804622FC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804625D8(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v6[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v9 = a1;
  v6[0] = retaddr;
  v6[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp";
  v6[2] = "AddStateRepoVerbs";
  v7 = 249;
  sub_1801264FC(&dword_1806DB898, 1u);
  sub_180063BEC(&v4);
  v1 = sub_1804622FC(&v9);
  v2 = v1;
  if ( v1 < 0 )
    sub_1801DF924(v1, (__int64)&v4, 0x561BE2u, (__int64)v6);
  if ( v4 )
    *(_DWORD *)(v4 + 16) = v5;
  return v2;
}
