/*
 * XREFs of sub_18012CAB4 @ 0x18012CAB4
 * Callers:
 *     sub_18012CB90 @ 0x18012CB90 (sub_18012CB90.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18012788C @ 0x18012788C (sub_18012788C.c)
 */

char __fastcall sub_18012CAB4(int *a1, __int128 *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm0
  int v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h] BYREF
  __int128 v10; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-9h] BYREF
  int *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  __int128 *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  __int64 *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  v4 = (_DWORD *)sub_18012788C((__int64)a1);
  if ( *v4 > 5u )
  {
    LOBYTE(v4) = sub_1800483F8((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a2;
      v8 = *a1;
      v9 = 0x2000000LL;
      v16 = &v9;
      v17 = 8LL;
      v14 = &v10;
      v12 = &v8;
      v10 = v6;
      v15 = 16LL;
      v13 = 4LL;
      LOBYTE(v4) = sub_1800830C0(v5, (unsigned __int8 *)dword_18061E411, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (char)v4;
}
