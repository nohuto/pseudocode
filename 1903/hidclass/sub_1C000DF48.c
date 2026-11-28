/*
 * XREFs of sub_1C000DF48 @ 0x1C000DF48
 * Callers:
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 * Callees:
 *     sub_1C0007B60 @ 0x1C0007B60 (sub_1C0007B60.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C001C21C @ 0x1C001C21C (sub_1C001C21C.c)
 */

__int64 __fastcall sub_1C000DF48(_QWORD *a1)
{
  __int64 v3; // rax
  int v4; // edx
  int v5; // edi
  _DWORD v6[8]; // [rsp+48h] [rbp-29h] BYREF
  __int64 (__fastcall *v7)(); // [rsp+68h] [rbp-9h]
  __int64 (__fastcall *v8)(); // [rsp+70h] [rbp-1h]
  _QWORD *v9; // [rsp+80h] [rbp+Fh]
  int v10; // [rsp+98h] [rbp+27h]
  _QWORD *v11; // [rsp+A0h] [rbp+2Fh]
  _QWORD v12[2]; // [rsp+A8h] [rbp+37h] BYREF
  int v13; // [rsp+B8h] [rbp+47h]
  int v14; // [rsp+BCh] [rbp+4Bh]

  sub_1C00104C0(v6, 0LL, 96LL);
  v14 = 0;
  if ( a1[78] )
    return 0LL;
  v12[0] = 0LL;
  v12[1] = 0LL;
  v13 = -1;
  v7 = sub_1C000FBA0;
  v6[0] = 1;
  v8 = sub_1C000FAD0;
  v11 = v12;
  v3 = *a1;
  v9 = a1;
  v6[1] = 1;
  v10 = 1;
  v5 = PoFxRegisterDevice(**(_QWORD **)(v3 + 64), v6, a1 + 78);
  if ( v5 < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v4) = 2;
      sub_1C000A390(a1[75], v4, 9, 47, (__int64)&unk_1C001E188, *a1, v5);
    }
    sub_1C001C21C(a1, (unsigned int)v5);
  }
  else
  {
    sub_1C0007B60((__int64)a1, 2, 0);
    PoFxStartDevicePowerManagement(a1[78]);
  }
  return (unsigned int)v5;
}
