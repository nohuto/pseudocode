/*
 * XREFs of sub_18041EBC0 @ 0x18041EBC0
 * Callers:
 *     sub_18001DF90 @ 0x18001DF90 (sub_18001DF90.c)
 * Callees:
 *     sub_180027234 @ 0x180027234 (sub_180027234.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     sub_1800D7E80 @ 0x1800D7E80 (sub_1800D7E80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180564C00 @ 0x180564C00 (sub_180564C00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041EBC0(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  int v4; // esi
  int v5; // ebx
  __int64 v6; // rdi
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = a1 + 272;
  if ( (*(_DWORD *)(a1 + 296) & 0x30000) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 288);
  }
  else
  {
    sub_180027234(a1 + 272);
    v3 = *(_DWORD *)(v2 + 24);
  }
  if ( (*(_DWORD *)(a1 + 328) & 0x30000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 320);
  }
  else
  {
    sub_180027234(a1 + 304);
    v4 = *(_DWORD *)(a1 + 328);
  }
  v10 = 0LL;
  v5 = sub_1800D7E80((IUnknown **)a1, 2u, 1, &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v9 = v4;
    v8 = v3;
    v5 = sub_180564C00(v10, &v8);
    if ( v5 >= 0 )
      v5 = sub_180564C00(v6, &v9);
  }
  sub_1800888BC(&v10);
  return (unsigned int)v5;
}
