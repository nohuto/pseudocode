/*
 * XREFs of sub_1801E7AB0 @ 0x1801E7AB0
 * Callers:
 *     sub_1803A5260 @ 0x1803A5260 (sub_1803A5260.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1801E7AB0(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v1 = sub_1800487A4(a1, sub_1800C6820);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_1800483F8((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v1 )
    {
      v9 = 0;
      v7 = &v5;
      v5 = 0x1000000LL;
      v8 = 8;
      LOBYTE(v1) = sub_1800830C0(v3, (unsigned __int8 *)dword_180613E9E, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
  return (char)v1;
}
