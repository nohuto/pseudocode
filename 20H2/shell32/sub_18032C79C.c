/*
 * XREFs of sub_18032C79C @ 0x18032C79C
 * Callers:
 *     sub_18032C460 @ 0x18032C460 (sub_18032C460.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18032D7B0 @ 0x18032D7B0 (sub_18032D7B0.c)
 */

char __fastcall sub_18032C79C(__int64 a1, int a2, int a3, int a4)
{
  __int64 v7; // rax
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+38h] [rbp-19h] BYREF
  int v12; // [rsp+3Ch] [rbp-15h] BYREF
  int v13; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v15; // [rsp+68h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  int *v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  int *v19; // [rsp+88h] [rbp+37h]
  __int64 v20; // [rsp+90h] [rbp+3Fh]

  v7 = sub_18032D7B0(a1, sub_18032AF30);
  v8 = *(_DWORD **)(v7 + 8);
  if ( *v8 > 5u )
  {
    LOBYTE(v7) = sub_1800483F8((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v7 )
    {
      v11 = a4;
      v19 = &v11;
      v12 = a3;
      v17 = &v12;
      v13 = a2;
      v15 = &v13;
      v20 = 4LL;
      v18 = 4LL;
      v16 = 4LL;
      LOBYTE(v7) = sub_1800830C0(v9, (unsigned __int8 *)dword_1806190E0, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return v7;
}
