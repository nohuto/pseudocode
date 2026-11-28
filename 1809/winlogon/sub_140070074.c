/*
 * XREFs of sub_140070074 @ 0x140070074
 * Callers:
 *     sub_140070E9C @ 0x140070E9C (sub_140070E9C.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 */

int __fastcall sub_140070074(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  _BYTE v7[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+50h] [rbp-38h]
  int v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+5Ch] [rbp-2Ch]
  __int64 v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  v4 = sub_14005DA48(a1, (__int64)sub_14005A8D0);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    v10 = 0;
    v13 = 0;
    v12 = 4;
    v8 = a1;
    v9 = 1;
    v11 = a2;
    LODWORD(v4) = sub_140052FA0((__int64)v5, byte_140090A4A, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  return (int)v4;
}
