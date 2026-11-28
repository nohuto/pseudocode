/*
 * XREFs of sub_1C0019FF0 @ 0x1C0019FF0
 * Callers:
 *     sub_1C002BCB0 @ 0x1C002BCB0 (sub_1C002BCB0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void sub_1C0019FF0()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  __int16 v3; // ax
  __int16 v4; // ax
  __int16 v5; // [rsp+30h] [rbp-68h] BYREF
  __int16 v6; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-58h] BYREF
  __int16 *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  __int16 *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 32);
    else
      v3 = 0;
    v5 = v3;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 34);
    else
      v4 = 0;
    v10 = 0;
    v13 = 0;
    v6 = v4;
    v8 = &v5;
    v11 = &v6;
    v9 = 2;
    v12 = 2;
    sub_1C0013784(2LL, (unsigned __int8 *)dword_1C0020FB9, v1, v2, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
}
