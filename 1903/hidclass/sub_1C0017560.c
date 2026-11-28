/*
 * XREFs of sub_1C0017560 @ 0x1C0017560
 * Callers:
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 *     sub_1C000AF14 @ 0x1C000AF14 (sub_1C000AF14.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C00170EC @ 0x1C00170EC (sub_1C00170EC.c)
 */

char __fastcall sub_1C0017560(__int64 a1)
{
  char result; // al
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int16 v5; // ax
  __int16 v6; // ax
  __int16 v7; // [rsp+30h] [rbp-19h] BYREF
  __int16 v8; // [rsp+34h] [rbp-15h] BYREF
  int v9; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  __int16 *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  int *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

  result = sub_1C00170EC(a1);
  if ( !result && (unsigned int)dword_1C0024010 > 5 )
  {
    result = sub_1C0013750();
    if ( result )
    {
      if ( v2 )
        v5 = *(_WORD *)(v2 + 32);
      else
        v5 = v3;
      v7 = v5;
      if ( v2 )
        v6 = *(_WORD *)(v2 + 34);
      else
        v6 = v3;
      v8 = v6;
      v11 = &v7;
      v13 = &v8;
      v15 = &v9;
      v9 = v4;
      v12 = 2LL;
      v14 = 2LL;
      v16 = 4LL;
      return sub_1C0013784(v2, (unsigned __int8 *)dword_1C0020EB0, v3, v4, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return result;
}
