/*
 * XREFs of sub_1C0014110 @ 0x1C0014110
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 */

void sub_1C0014110()
{
  __int64 v0; // rcx
  __int16 v1; // ax
  __int16 v2; // ax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int16 v6; // [rsp+30h] [rbp-19h] BYREF
  __int16 v7; // [rsp+34h] [rbp-15h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v9; // [rsp+60h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+1Fh]
  int v11; // [rsp+6Ch] [rbp+23h]
  __int16 *v12; // [rsp+70h] [rbp+27h]
  int v13; // [rsp+78h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+33h]
  _BYTE v15[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 32);
    else
      v1 = 0;
    v6 = v1;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 34);
    else
      v2 = 0;
    v11 = 0;
    v14 = 0;
    v7 = v2;
    v9 = &v6;
    v10 = 2;
    v13 = 2;
    v12 = &v7;
    sub_1C0015634(v15, "Receive unexpected close for FDO");
    sub_1C0013784(v3, (unsigned __int8 *)dword_1C0020BFA, v4, v5, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
