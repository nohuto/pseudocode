/*
 * XREFs of sub_1400135F4 @ 0x1400135F4
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_14005B264 @ 0x14005B264 (sub_14005B264.c)
 *     sub_14005CD80 @ 0x14005CD80 (sub_14005CD80.c)
 *     sub_140062B30 @ 0x140062B30 (sub_140062B30.c)
 *     sub_14006F38C @ 0x14006F38C (sub_14006F38C.c)
 * Callees:
 *     sub_1400136AC @ 0x1400136AC (sub_1400136AC.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

void __fastcall sub_1400135F4(RTL_SRWLOCK *a1, int a2, char a3, char a4, char a5, char a6, char a7, int a8, char a9)
{
  RTL_SRWLOCK *v9; // rbx
  _DWORD *Ptr; // r8
  int v14; // [rsp+38h] [rbp-A1h] BYREF
  int v15; // [rsp+3Ch] [rbp-9Dh] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-91h] BYREF
  int *v17; // [rsp+68h] [rbp-71h]
  int v18; // [rsp+70h] [rbp-69h]
  int v19; // [rsp+74h] [rbp-65h]
  int *v20; // [rsp+78h] [rbp-61h]
  int v21; // [rsp+80h] [rbp-59h]
  int v22; // [rsp+84h] [rbp-55h]
  char *v23; // [rsp+88h] [rbp-51h]
  int v24; // [rsp+90h] [rbp-49h]
  int v25; // [rsp+94h] [rbp-45h]
  char *v26; // [rsp+98h] [rbp-41h]
  int v27; // [rsp+A0h] [rbp-39h]
  int v28; // [rsp+A4h] [rbp-35h]
  char *v29; // [rsp+A8h] [rbp-31h]
  int v30; // [rsp+B0h] [rbp-29h]
  int v31; // [rsp+B4h] [rbp-25h]
  char *v32; // [rsp+B8h] [rbp-21h]
  int v33; // [rsp+C0h] [rbp-19h]
  int v34; // [rsp+C4h] [rbp-15h]
  int *v35; // [rsp+C8h] [rbp-11h]
  int v36; // [rsp+D0h] [rbp-9h]
  int v37; // [rsp+D4h] [rbp-5h]
  char *v38; // [rsp+D8h] [rbp-1h]
  int v39; // [rsp+E0h] [rbp+7h]
  int v40; // [rsp+E4h] [rbp+Bh]
  int v41; // [rsp+120h] [rbp+47h] BYREF

  v41 = a2;
  v9 = a1 + 36;
  AcquireSRWLockExclusive(a1 + 36);
  Ptr = a1[34].Ptr;
  if ( Ptr )
  {
    *Ptr = 2;
    if ( (unsigned int)dword_1400A5738 > 5
      && (qword_1400A5748 & 0x400000000000LL) != 0
      && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v37 = 0;
      v40 = 0;
      v17 = &v41;
      v20 = &v14;
      v23 = (char *)&v14 + 1;
      v26 = &a5;
      v29 = &a6;
      v32 = &a7;
      v35 = &v15;
      v38 = &a9;
      v18 = 4;
      LOBYTE(v14) = a3;
      v21 = 1;
      BYTE1(v14) = a4;
      v24 = 1;
      v27 = 4;
      v30 = 4;
      v33 = 4;
      v36 = 4;
      v39 = 4;
      sub_140052FA0(&dword_1400A5738, &unk_14008F6DB, Ptr + 2, 0LL, 10, v16, v14);
    }
  }
  sub_1400136AC(a1);
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
}
