/*
 * XREFs of sub_1C001321C @ 0x1C001321C
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void __fastcall sub_1C001321C(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ecx
  unsigned __int16 *v4; // r8
  int v5; // r9d
  int v6; // [rsp+30h] [rbp-29h] BYREF
  int v7; // [rsp+34h] [rbp-25h] BYREF
  char v8[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  int *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  _DWORD *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  __int64 v15; // [rsp+90h] [rbp+37h]
  _DWORD v16[2]; // [rsp+98h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 )
  {
    if ( (unsigned __int8)sub_1C0013750(a1, a2, a3, (unsigned int)a2) )
    {
      v6 = 1;
      v9 = &v6;
      v11 = &v7;
      v13 = v16;
      v15 = *((_QWORD *)v4 + 1);
      v16[0] = *v4;
      v7 = v5;
      v10 = 4LL;
      v12 = 4LL;
      v14 = 2LL;
      v16[1] = 0;
      sub_1C0013784(v3, (int)&dword_1C0020948, (int)v4, v5, 6u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
}
