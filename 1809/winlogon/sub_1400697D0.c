/*
 * XREFs of sub_1400697D0 @ 0x1400697D0
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140030534 @ 0x140030534 (sub_140030534.c)
 * Callees:
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

int __fastcall sub_1400697D0(__int64 a1, int a2, int a3)
{
  char *v6; // rax
  char *v7; // r8
  char v9; // [rsp+38h] [rbp-19h] BYREF
  char v10; // [rsp+39h] [rbp-18h] BYREF
  char v11[32]; // [rsp+48h] [rbp-9h] BYREF
  char *v12; // [rsp+68h] [rbp+17h]
  __int64 v13; // [rsp+70h] [rbp+1Fh]
  char *v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+80h] [rbp+2Fh]
  __int64 v16; // [rsp+88h] [rbp+37h]
  __int64 v17; // [rsp+90h] [rbp+3Fh]

  v6 = (char *)sub_14001CAA0(*(RTL_SRWLOCK **)(a1 + 80));
  *(_DWORD *)(a1 + 328) = a2;
  v7 = v6;
  *(_DWORD *)(a1 + 332) = a3;
  if ( v6 )
  {
    if ( (unsigned int)dword_1400A5738 > 5 && (qword_1400A5748 & 0x400000000000LL) != 0 )
    {
      LODWORD(v6) = 0;
      if ( (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
      {
        v9 = a3;
        v12 = &v9;
        v14 = &v10;
        v16 = a1 + 88;
        v13 = 1LL;
        v10 = a2;
        v15 = 1LL;
        v17 = 4LL;
        LODWORD(v6) = sub_140052FA0(
                        (__int64)&dword_1400A5738,
                        byte_140090527,
                        (const GUID *)(v7 + 8),
                        0LL,
                        5u,
                        (PEVENT_DATA_DESCRIPTOR)v11);
      }
    }
  }
  return (int)v6;
}
