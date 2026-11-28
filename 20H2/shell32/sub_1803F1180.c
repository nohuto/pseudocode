/*
 * XREFs of sub_1803F1180 @ 0x1803F1180
 * Callers:
 *     sub_180127008 @ 0x180127008 (sub_180127008.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_180126E20 @ 0x180126E20 (sub_180126E20.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1803F1180()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v7[0] = retaddr;
  v7[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
  v7[2] = 0LL;
  v8 = 648;
  sub_180063BEC(&v5);
  v3 = sub_180126E20(v1, v0, v2);
  if ( v3 < 0 )
    sub_1801DF924(v3, (__int64)&v5, 0x7F6223u, (__int64)v7);
  if ( v5 )
    *(_DWORD *)(v5 + 16) = v6;
  return 0LL;
}
