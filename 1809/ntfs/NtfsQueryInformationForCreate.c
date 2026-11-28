/*
 * XREFs of NtfsQueryInformationForCreate @ 0x1C0120030
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsQueryStatInfo @ 0x1C01D5388 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01D55C0 (NtfsQueryStatLxInfo.c)
 */

void __fastcall NtfsQueryInformationForCreate(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  _QWORD *v5; // rbx
  int v7; // r14d
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // [rsp+48h] [rbp-19h] BYREF
  __int64 v13; // [rsp+50h] [rbp-11h]
  __int64 v14; // [rsp+58h] [rbp-9h]
  __int64 v15; // [rsp+60h] [rbp-1h]
  __int64 v16; // [rsp+68h] [rbp+7h]
  __int64 v17; // [rsp+70h] [rbp+Fh]
  __int64 v18; // [rsp+78h] [rbp+17h]
  int v19; // [rsp+80h] [rbp+1Fh]
  int v20; // [rsp+84h] [rbp+23h]
  int v21; // [rsp+88h] [rbp+27h]
  int v22; // [rsp+8Ch] [rbp+2Bh]
  int v23; // [rsp+90h] [rbp+2Fh]
  int v24; // [rsp+94h] [rbp+33h]
  int v25; // [rsp+98h] [rbp+37h]
  int v26; // [rsp+9Ch] [rbp+3Bh]
  int v27; // [rsp+A0h] [rbp+3Fh]
  int v28; // [rsp+A4h] [rbp+43h]
  __int64 v29; // [rsp+D0h] [rbp+6Fh] BYREF

  v29 = a2;
  v3 = *(_DWORD *)(a3 + 204);
  v5 = *(_QWORD **)(a3 + 208);
  if ( v3 >= 4 )
  {
    v7 = *(_DWORD *)v5;
    if ( (*(_DWORD *)v5 & 2) != 0 )
    {
      v8 = *(_QWORD *)(a3 + 176);
      v9 = *(_QWORD *)(a3 + 104);
      LODWORD(v29) = 96;
      if ( (int)NtfsQueryStatLxInfo(
                  a1,
                  (unsigned int)*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 32,
                  0,
                  v9,
                  (__int64)&v12,
                  (__int64)&v29,
                  0LL) < 0 )
      {
        *(_DWORD *)v5 &= ~2u;
      }
      else
      {
        if ( (v7 & 1) != 0 && v3 >= 0x50 )
        {
          LOBYTE(v7) = -2;
          v5[1] = v12;
          v5[2] = v13;
          v5[3] = v14;
          v5[4] = v15;
          v5[5] = v16;
          v5[6] = v17;
          v5[7] = v18;
          *((_DWORD *)v5 + 16) = v19;
          *((_DWORD *)v5 + 17) = v20;
          *((_DWORD *)v5 + 18) = v21;
        }
        if ( v3 >= 0x6C )
        {
          *((_DWORD *)v5 + 20) = v22;
          *((_DWORD *)v5 + 21) = v23;
          *((_DWORD *)v5 + 22) = v24;
          *((_DWORD *)v5 + 23) = v25;
          *((_DWORD *)v5 + 24) = v26;
          *((_DWORD *)v5 + 25) = v27;
          *((_DWORD *)v5 + 26) = v28;
        }
      }
    }
    if ( (v7 & 1) != 0 && v3 >= 0x50 )
    {
      v10 = *(_QWORD *)(a3 + 104);
      v11 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL);
      LODWORD(v29) = 72;
      NtfsQueryStatInfo(a1, *(_QWORD *)(v11 + 8) + 32, 0, v10, &v12, (__int64)&v29, 0LL, 0);
      v5[1] = v12;
      v5[2] = v13;
      v5[3] = v14;
      v5[4] = v15;
      v5[5] = v16;
      v5[6] = v17;
      v5[7] = v18;
      *((_DWORD *)v5 + 16) = v19;
      *((_DWORD *)v5 + 17) = v20;
      *((_DWORD *)v5 + 18) = v21;
    }
    FsRtlAcknowledgeEcp(v5);
  }
}
