/*
 * XREFs of sub_1C00130A0 @ 0x1C00130A0
 * Callers:
 *     sub_1C00303EC @ 0x1C00303EC (sub_1C00303EC.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void __fastcall sub_1C00130A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *v4; // r8
  int v5; // r9d
  int v6; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v8; // [rsp+60h] [rbp+17h]
  __int64 v9; // [rsp+68h] [rbp+1Fh]
  _DWORD *v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  __int64 v12; // [rsp+80h] [rbp+37h]
  _DWORD v13[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 )
  {
    if ( (unsigned __int8)sub_1C0013750(a1, a2, a2, a4) )
    {
      v6 = -1073741438;
      v8 = &v6;
      v10 = v13;
      v12 = *((_QWORD *)v4 + 1);
      v13[0] = *v4;
      v9 = 4LL;
      v11 = 2LL;
      v13[1] = 0;
      sub_1C0013784(0, (int)&dword_1C00209DC, (int)v4, v5, 5u, (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
}
