/*
 * XREFs of sub_140013460 @ 0x140013460
 * Callers:
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 *     sub_140013230 @ 0x140013230 (sub_140013230.c)
 * Callees:
 *     sub_1400136AC @ 0x1400136AC (sub_1400136AC.c)
 *     sub_140033C34 @ 0x140033C34 (sub_140033C34.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140057760 @ 0x140057760 (sub_140057760.c)
 */

_DWORD *__fastcall sub_140013460(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // r14
  _DWORD *v5; // r8
  _DWORD *v6; // rsi
  _DWORD *v7; // rax
  int v8; // r13d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r12
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  int v19; // [rsp+40h] [rbp-C8h] BYREF
  int v20; // [rsp+44h] [rbp-C4h] BYREF
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  int v22; // [rsp+4Ch] [rbp-BCh] BYREF
  int v23; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v24[20]; // [rsp+58h] [rbp-B0h] BYREF
  char v25[32]; // [rsp+F8h] [rbp-10h] BYREF
  int *v26; // [rsp+118h] [rbp+10h]
  __int64 v27; // [rsp+120h] [rbp+18h]
  int *v28; // [rsp+128h] [rbp+20h]
  __int64 v29; // [rsp+130h] [rbp+28h]

  v2 = (RTL_SRWLOCK *)(a1 + 288);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 288));
  v5 = *(_DWORD **)(a1 + 272);
  v6 = 0LL;
  v7 = v5;
  v8 = -1;
  if ( v5 )
  {
    *v5 = 2;
    if ( (unsigned int)dword_1400A5738 > 5
      && (qword_1400A5748 & 0x400000000000LL) != 0
      && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      v13 = *(_QWORD *)(a1 + 264);
      if ( v13 )
        v14 = *(_DWORD *)(v13 + 88);
      else
        v14 = -1;
      v19 = v14;
      v24[4] = &v19;
      v24[6] = (char *)&v17 + 1;
      v24[8] = &v17;
      v24[10] = &v20;
      v24[12] = &v21;
      v24[14] = &v22;
      v24[16] = &v23;
      v24[18] = &v18;
      v24[5] = 4LL;
      BYTE1(v17) = 3;
      v24[7] = 1LL;
      LOBYTE(v17) = a2;
      v24[9] = 1LL;
      v20 = 0;
      v24[11] = 4LL;
      v21 = 0;
      v24[13] = 4LL;
      v22 = 0;
      v24[15] = 4LL;
      v23 = 0;
      v24[17] = 4LL;
      v24[19] = 4LL;
      sub_140052FA0(&dword_1400A5738, &unk_14008F6DB, v5 + 2, 0LL, 10, v24, v17);
    }
    sub_1400136AC(a1);
    v5 = *(_DWORD **)(a1 + 272);
    v7 = v5;
  }
  if ( !v5 )
  {
    v9 = sub_140033C34(0x28uLL);
    v10 = v9;
    if ( v9 )
    {
      *(_DWORD *)v9 = 0;
      *(_BYTE *)(v9 + 4) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    *(_QWORD *)(a1 + 272) = v10;
    if ( !v10 )
      goto LABEL_11;
    if ( (unsigned int)dword_1400A5738 > 5
      && (qword_1400A5748 & 0x400000000000LL) != 0
      && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      v11 = v10 + 8;
      EtwEventActivityIdControl(3u, (LPGUID)(v10 + 8));
    }
    else
    {
      v11 = v10 + 8;
      *(_QWORD *)(v10 + 8) = 0LL;
    }
    *(_DWORD *)v10 = 1;
    if ( (unsigned int)dword_1400A5738 > 5
      && (qword_1400A5748 & 0x400000000000LL) != 0
      && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      v15 = *(_QWORD *)(a1 + 264);
      if ( v15 )
        v8 = *(_DWORD *)(v15 + 88);
      v18 = v8;
      v26 = &v18;
      v28 = &v17;
      v27 = 4LL;
      LOBYTE(v17) = a2;
      v29 = 1LL;
      if ( !*(_BYTE *)(v10 + 4) || (unsigned __int8)sub_140057760(v10 + 24) )
        v16 = 0LL;
      sub_140052FA0(&dword_1400A5738, &unk_14008F774, v11, v16, 4, v25, v17);
    }
    v7 = *(_DWORD **)(a1 + 272);
    *(_DWORD *)(a1 + 280) = a2;
  }
  v6 = v7;
LABEL_11:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v6;
}
