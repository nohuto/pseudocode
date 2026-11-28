/*
 * XREFs of sub_14001CA1C @ 0x14001CA1C
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 * Callees:
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

__int64 __fastcall sub_14001CA1C(_QWORD *a1, char a2, int a3, int a4)
{
  __int64 result; // rax
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-39h] BYREF
  int v8; // [rsp+34h] [rbp-35h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-29h] BYREF
  int *v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  int *v12; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  int *v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  int *v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+98h] [rbp+2Fh]
  int v18; // [rsp+E0h] [rbp+77h] BYREF
  int v19; // [rsp+E8h] [rbp+7Fh] BYREF

  v19 = a4;
  v18 = a3;
  result = sub_14001CAA0(*a1);
  v6 = result;
  if ( result && (unsigned int)dword_1400A5738 > 5 && (qword_1400A5748 & 0x400000000000LL) != 0 )
  {
    result = qword_1400A5750 & 0x400000000000LL;
    if ( (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      LOBYTE(v7) = a2;
      v10 = &v7;
      v12 = &v18;
      v14 = &v19;
      v11 = 1LL;
      v13 = 4LL;
      v15 = 4LL;
      v16 = &v8;
      v17 = 4LL;
      return sub_140052FA0(&dword_1400A5738, &unk_140090D84, v6 + 8, 0LL, 6, v9, v7);
    }
  }
  return result;
}
