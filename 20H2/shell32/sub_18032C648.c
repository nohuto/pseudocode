/*
 * XREFs of sub_18032C648 @ 0x18032C648
 * Callers:
 *     sub_18032BB10 @ 0x18032BB10 (sub_18032BB10.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18032D7B0 @ 0x18032D7B0 (sub_18032D7B0.c)
 */

char __fastcall sub_18032C648(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_18032D7B0(a1, sub_18032AF30);
  v2 = *(_DWORD **)(v1 + 8);
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_1800483F8((__int64)v2, 0x200000000000LL);
    if ( (_BYTE)v1 )
      LOBYTE(v1) = sub_1800830C0(v3, (unsigned __int8 *)dword_180619170, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return v1;
}
