/*
 * XREFs of sub_18053B760 @ 0x18053B760
 * Callers:
 *     sub_18053A050 @ 0x18053A050 (sub_18053A050.c)
 *     sub_18053C1B8 @ 0x18053C1B8 (sub_18053C1B8.c)
 * Callees:
 *     sub_1800AD3D0 @ 0x1800AD3D0 (sub_1800AD3D0.c)
 *     sub_1800BA7D0 @ 0x1800BA7D0 (sub_1800BA7D0.c)
 *     sub_180539C94 @ 0x180539C94 (sub_180539C94.c)
 */

__int64 __fastcall sub_18053B760(__int64 a1)
{
  __int64 result; // rax
  int v2; // r8d
  __int64 v3; // r9
  _DWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  UINT v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]

  result = sub_1800AD3D0(a1);
  v4 = (_DWORD *)result;
  if ( result )
  {
    v7 = 0LL;
    v8 = 0LL;
    v6 = dword_1806D751C;
    v5 = v3;
    sub_180539C94(result, (__int64)&v5, v2);
    return sub_1800BA7D0(v4);
  }
  return result;
}
