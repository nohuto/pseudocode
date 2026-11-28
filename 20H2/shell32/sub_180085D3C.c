/*
 * XREFs of sub_180085D3C @ 0x180085D3C
 * Callers:
 *     sub_180085948 @ 0x180085948 (sub_180085948.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     sub_180085DC8 @ 0x180085DC8 (sub_180085DC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180085D3C(int *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = sub_180085DC8(a1, sub_18010E400);
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    v4 = *a1;
    v10 = 0;
    v6 = v4;
    v9 = 4;
    v8 = &v6;
    LODWORD(v2) = sub_1800830C0(
                    (__int64)v3,
                    (unsigned __int8 *)dword_1806183FA,
                    0LL,
                    0LL,
                    3u,
                    (PEVENT_DATA_DESCRIPTOR)v7);
  }
  return v2;
}
