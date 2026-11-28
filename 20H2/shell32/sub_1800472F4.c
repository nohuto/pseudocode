/*
 * XREFs of sub_1800472F4 @ 0x1800472F4
 * Callers:
 *     sub_18002DA8C @ 0x18002DA8C (sub_18002DA8C.c)
 *     sub_18002DDEC @ 0x18002DDEC (sub_18002DDEC.c)
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_180084040 @ 0x180084040 (sub_180084040.c)
 *     sub_1800843B8 @ 0x1800843B8 (sub_1800843B8.c)
 *     sub_1800B5128 @ 0x1800B5128 (sub_1800B5128.c)
 *     sub_1800C8D10 @ 0x1800C8D10 (sub_1800C8D10.c)
 *     sub_1800C8DD4 @ 0x1800C8DD4 (sub_1800C8DD4.c)
 *     sub_18010F828 @ 0x18010F828 (sub_18010F828.c)
 *     sub_18010F8DC @ 0x18010F8DC (sub_18010F8DC.c)
 *     sub_1801DD028 @ 0x1801DD028 (sub_1801DD028.c)
 *     sub_180259EE4 @ 0x180259EE4 (sub_180259EE4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BBAAC @ 0x1801BBAAC (sub_1801BBAAC.c)
 */

bool __fastcall sub_1800472F4(__int64 a1, int a2, int *a3)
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
