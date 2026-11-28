/*
 * XREFs of sub_1C001435C @ 0x1C001435C
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C002F72C @ 0x1C002F72C (sub_1C002F72C.c)
 *     sub_1C002F960 @ 0x1C002F960 (sub_1C002F960.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 *     sub_1C00170EC @ 0x1C00170EC (sub_1C00170EC.c)
 */

char __fastcall sub_1C001435C(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  __int64 v4; // rcx
  __int16 v5; // r8
  int v6; // r9d
  __int64 v7; // r10
  __int16 v8; // ax
  __int16 v9; // ax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int16 v13; // [rsp+30h] [rbp-29h] BYREF
  __int16 v14; // [rsp+34h] [rbp-25h] BYREF
  int v15; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v17; // [rsp+60h] [rbp+7h]
  __int64 v18; // [rsp+68h] [rbp+Fh]
  __int16 *v19; // [rsp+70h] [rbp+17h]
  __int64 v20; // [rsp+78h] [rbp+1Fh]
  int *v21; // [rsp+80h] [rbp+27h]
  __int64 v22; // [rsp+88h] [rbp+2Fh]
  _BYTE v23[16]; // [rsp+90h] [rbp+37h] BYREF

  result = sub_1C00170EC(a1, a2, a3, (unsigned int)a2);
  if ( !result && (unsigned int)dword_1C0024010 > 5 )
  {
    result = sub_1C0013750();
    if ( result )
    {
      if ( v4 )
        v8 = *(_WORD *)(v4 + 32);
      else
        v8 = v5;
      v13 = v8;
      if ( v4 )
        v9 = *(_WORD *)(v4 + 34);
      else
        v9 = v5;
      v14 = v9;
      v15 = v6;
      v17 = &v13;
      v18 = 2LL;
      v19 = &v14;
      v21 = &v15;
      v20 = 2LL;
      v22 = 4LL;
      sub_1C0015634(v23, v7);
      return sub_1C0013784(v10, (unsigned __int8 *)dword_1C0020A91, v11, v12, 6u, (PEVENT_DATA_DESCRIPTOR)v16);
    }
  }
  return result;
}
