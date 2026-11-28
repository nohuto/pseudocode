/*
 * XREFs of sub_18042A9A8 @ 0x18042A9A8
 * Callers:
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_18042A9A8(int *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = sub_180084618((__int64)a1, (void (*)(void))sub_1801E2200);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v11 = 0;
      v7 = v5;
      v10 = 4;
      v9 = &v7;
      LOBYTE(v2) = sub_1800830C0(v4, (unsigned __int8 *)dword_18061B082, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return (char)v2;
}
