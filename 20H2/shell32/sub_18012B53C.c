/*
 * XREFs of sub_18012B53C @ 0x18012B53C
 * Callers:
 *     sub_18012A96C @ 0x18012A96C (sub_18012A96C.c)
 *     sub_18012B6CC @ 0x18012B6CC (sub_18012B6CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BBAAC @ 0x1801BBAAC (sub_1801BBAAC.c)
 */

bool __fastcall sub_18012B53C(__int64 a1, int a2, int *a3)
{
  int v3; // r9d
  int v4; // eax
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 < 1 )
  {
    memset(v6, 0, sizeof(v6));
    sub_1801BBAAC(v6);
  }
  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 76) = a2;
    v4 = a2;
  }
  if ( a3 )
  {
    *a3 = v4;
    v3 = *(_DWORD *)(a1 + 72);
  }
  *(_DWORD *)(a1 + 72) = v3 - 1;
  return v3 == 1;
}
