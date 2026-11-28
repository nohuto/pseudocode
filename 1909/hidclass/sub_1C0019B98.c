/*
 * XREFs of sub_1C0019B98 @ 0x1C0019B98
 * Callers:
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void sub_1C0019B98()
{
  __int64 v0; // rcx
  unsigned __int16 *v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v5; // [rsp+60h] [rbp+17h]
  __int64 v6; // [rsp+68h] [rbp+1Fh]
  _DWORD *v7; // [rsp+70h] [rbp+27h]
  __int64 v8; // [rsp+78h] [rbp+2Fh]
  __int64 v9; // [rsp+80h] [rbp+37h]
  _DWORD v10[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    v3 = v0;
    v5 = &v3;
    v7 = v10;
    v9 = *((_QWORD *)v1 + 1);
    v10[0] = *v1;
    v6 = 4LL;
    v8 = 2LL;
    v10[1] = 0;
    sub_1C0013784(v0, (unsigned __int8 *)dword_1C00210A2, (__int64)v1, v2, 5u, (PEVENT_DATA_DESCRIPTOR)v4);
  }
}
