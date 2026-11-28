/*
 * XREFs of sub_1801BD85C @ 0x1801BD85C
 * Callers:
 *     RestartDialogEx @ 0x180256090 (RestartDialogEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055B208 @ 0x18055B208 (sub_18055B208.c)
 */

__int64 __fastcall sub_1801BD85C(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v6[20]; // [rsp+20h] [rbp-69h] BYREF
  int v7; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v8; // [rsp+C4h] [rbp+3Bh]
  int v9; // [rsp+CCh] [rbp+43h]
  __int64 v10; // [rsp+D0h] [rbp+47h]

  v7 = 1;
  v8 = 61958LL;
  v9 = 2;
  v10 = 61959LL;
  LODWORD(v6[0]) = 160;
  memset((char *)v6 + 4, 0, 0x9CuLL);
  *(_QWORD *)((char *)&v6[1] + 4) = hInstance;
  *(_QWORD *)((char *)v6 + 4) = a1;
  v6[8] = &v7;
  HIDWORD(v6[2]) = 8;
  HIDWORD(v6[7]) = 2;
  LODWORD(v6[9]) = 1;
  *(_QWORD *)((char *)&v6[3] + 4) = 4219LL;
  *(_QWORD *)((char *)&v6[5] + 4) = 61965LL;
  *(_QWORD *)((char *)&v6[4] + 4) = 0xFFFFLL;
  *(_QWORD *)((char *)&v6[6] + 4) = 61966LL;
  return sub_18055B208(v6, a3, 0LL);
}
