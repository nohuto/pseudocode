/*
 * XREFs of sub_18027F654 @ 0x18027F654
 * Callers:
 *     sub_18027E7A0 @ 0x18027E7A0 (sub_18027E7A0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_18027F654(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_1800487A4(a1, sub_1800C6820);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_1800483F8((__int64)v2, 0x200000000000LL);
    if ( (_BYTE)v1 )
      LOBYTE(v1) = sub_1800830C0(v3, (unsigned __int8 *)dword_180617220, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return (char)v1;
}
