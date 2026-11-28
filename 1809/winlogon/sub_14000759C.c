/*
 * XREFs of sub_14000759C @ 0x14000759C
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_140062B30 @ 0x140062B30 (sub_140062B30.c)
 *     sub_140070290 @ 0x140070290 (sub_140070290.c)
 * Callees:
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

_UNKNOWN **__fastcall sub_14000759C(__int64 a1, char a2, int a3)
{
  _UNKNOWN **result; // rax
  _UNKNOWN **v6; // r8
  int v7; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v9; // [rsp+68h] [rbp+17h]
  int v10; // [rsp+70h] [rbp+1Fh]
  int v11; // [rsp+74h] [rbp+23h]
  __int64 v12; // [rsp+78h] [rbp+27h]
  int v13; // [rsp+80h] [rbp+2Fh]
  int v14; // [rsp+84h] [rbp+33h]
  int *v15; // [rsp+88h] [rbp+37h]
  int v16; // [rsp+90h] [rbp+3Fh]
  int v17; // [rsp+94h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh] BYREF
  int v19; // [rsp+C8h] [rbp+77h] BYREF

  result = &retaddr;
  v19 = a3;
  if ( *(_DWORD *)(a1 + 328) )
  {
    result = (_UNKNOWN **)sub_14001CAA0(*(_QWORD *)(a1 + 80));
    *(_DWORD *)(a1 + 328) = 0;
    v6 = result;
    *(_DWORD *)(a1 + 332) = 0;
    if ( result )
    {
      if ( (unsigned int)dword_1400A5738 > 5 && (qword_1400A5748 & 0x400000000000LL) != 0 )
      {
        result = (_UNKNOWN **)(qword_1400A5750 & 0x400000000000LL);
        if ( (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
        {
          v11 = 0;
          v14 = 0;
          v17 = 0;
          v9 = &v7;
          v12 = a1 + 88;
          v15 = &v19;
          LOBYTE(v7) = a2;
          v10 = 1;
          v13 = 4;
          v16 = 4;
          return (_UNKNOWN **)sub_140052FA0(&dword_1400A5738, &unk_1400904E4, v6 + 1, 0LL, 5, v8, v7);
        }
      }
    }
  }
  return result;
}
