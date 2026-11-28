/*
 * XREFs of sub_1C0017970 @ 0x1C0017970
 * Callers:
 *     sub_1C000E600 @ 0x1C000E600 (sub_1C000E600.c)
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002C070 @ 0x1C002C070 (sub_1C002C070.c)
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 *     sub_1C0032180 @ 0x1C0032180 (sub_1C0032180.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 */

void sub_1C0017970()
{
  const CHAR *v0; // rcx
  int v1; // r8d
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v6[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v7; // [rsp+70h] [rbp-28h]
  int v8; // [rsp+78h] [rbp-20h]
  int v9; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    v4 = v1;
    sub_1C0015634((__int64)v6, v0);
    v9 = 0;
    v7 = &v4;
    v8 = 4;
    sub_1C0013784(4LL, (unsigned __int8 *)dword_1C0020DF9, v2, v3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
}
