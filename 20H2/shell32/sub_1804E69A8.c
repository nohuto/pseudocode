/*
 * XREFs of sub_1804E69A8 @ 0x1804E69A8
 * Callers:
 *     sub_1804E6FE8 @ 0x1804E6FE8 (sub_1804E6FE8.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E7700 @ 0x1804E7700 (sub_1804E7700.c)
 */

char __fastcall sub_1804E69A8(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_1804E7700(a1, sub_1804E5400);
  v2 = *(_DWORD **)(v1 + 8);
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_1800483F8((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v1 )
      LOBYTE(v1) = sub_1800830C0(v3, (unsigned __int8 *)dword_18061D9B8, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return v1;
}
