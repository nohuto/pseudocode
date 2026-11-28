/*
 * XREFs of NtfsFillNetworkOpenInfo @ 0x1C000B490
 * Callers:
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00CA7F0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C01173AC (NtfsQueryNetworkOpenInfo.c)
 *     NtfsQueryInformationForCreate @ 0x1C01B8658 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfCheckForDefaultReader @ 0x1C0053CAC (TxfCheckForDefaultReader.c)
 *     TxfUseCurrentFileInfo @ 0x1C01152F0 (TxfUseCurrentFileInfo.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     TxfGetFcbInfo @ 0x1C0134CB8 (TxfGetFcbInfo.c)
 */

void __fastcall NtfsFillNetworkOpenInfo(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r13
  _QWORD *v9; // rsi
  char v10; // di
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // edx
  int v16; // edx
  __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 FcbInfo; // rax
  int v21; // [rsp+20h] [rbp-48h]
  _QWORD *v22; // [rsp+28h] [rbp-40h] BYREF
  __int64 v23; // [rsp+30h] [rbp-38h]
  __int64 v24; // [rsp+38h] [rbp-30h]

  v24 = *(_QWORD *)(a5 + 168);
  v8 = v24;
  v9 = 0LL;
  v22 = 0LL;
  v10 = 0;
  BYTE1(v21) = 0;
  BYTE2(v21) = 0;
  v11 = a5;
  v12 = v24 + 112;
  memset(a4, 0, 0x38uLL);
  v13 = *(_QWORD *)(v24 + 304);
  if ( v13 )
  {
    v10 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 128), 1u);
    LOBYTE(v21) = 1;
    if ( a6 )
    {
      v19 = *(_QWORD *)(a6 + 80);
      if ( v19 && *(_DWORD *)(v19 + 36) )
      {
        v9 = *(_QWORD **)(v19 + 8);
        v22 = v9;
      }
    }
    else if ( a3 )
    {
      TxfCheckForDefaultReader(a3, a5, &v22);
      v9 = v22;
      if ( !v22 )
        goto LABEL_6;
      BYTE1(v21) = 1;
    }
    else if ( !(unsigned int)TxfUseCurrentFileInfo(a1, v24, 1LL, *(_QWORD *)(a2 + 168), v21) )
    {
      LOBYTE(v14) = 1;
      FcbInfo = TxfGetFcbInfo(v24, v14, 0LL);
      if ( FcbInfo )
      {
        v12 = FcbInfo + 16;
        v23 = FcbInfo + 16;
        BYTE2(v21) = 1;
        v10 = 2;
      }
    }
    if ( v9 )
    {
      v12 = v9[13] + 16LL;
      v23 = v12;
      if ( v9[14] )
        v11 = v9[14];
    }
  }
LABEL_6:
  *a4 = *(_QWORD *)v12;
  a4[2] = *(_QWORD *)(v12 + 8);
  a4[3] = *(_QWORD *)(v12 + 16);
  a4[1] = *(_QWORD *)(v8 + 176);
  v15 = *(_DWORD *)(v12 + 48);
  *((_DWORD *)a4 + 12) = v15;
  v16 = v15 & 0x5AB4B7;
  *((_DWORD *)a4 + 12) = v16;
  v17 = *(_WORD *)(v11 + 444);
  if ( v17 < 0 )
  {
    v16 |= 0x200u;
    *((_DWORD *)a4 + 12) = v16;
    v17 = *(_WORD *)(v11 + 444);
  }
  if ( (v17 & 0x4000) != 0 )
  {
    v16 |= 0x4000u;
    *((_DWORD *)a4 + 12) = v16;
  }
  if ( (*(_DWORD *)(v11 + 496) & 0x100) != 0 )
  {
    v16 |= 0x100u;
    *((_DWORD *)a4 + 12) = v16;
  }
  if ( *(_DWORD *)(v11 + 240) == 160 && (*(_DWORD *)(v8 + 160) & 0x30000000) != 0 )
  {
    *((_DWORD *)a4 + 12) = v16 | 0x10;
    v16 |= 0x10 | *(_DWORD *)(v8 + 160) & 0x800;
LABEL_22:
    *((_DWORD *)a4 + 12) = v16;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(v11 + 444) )
  {
    v16 |= 0x800u;
    goto LABEL_22;
  }
LABEL_14:
  if ( v9 && *(_DWORD *)(*(_QWORD *)(a5 + 512) + 4LL) == 128 )
  {
    a4[4] = v9[34];
    a4[5] = *(_QWORD *)(v9[33] + 8LL);
  }
  else
  {
    if ( BYTE2(v21) )
    {
      a4[4] = *(_QWORD *)(v12 + 32);
      v18 = *(_QWORD *)(v12 + 40);
    }
    else
    {
      a4[4] = *(_QWORD *)(v11 + 456);
      v18 = *(_QWORD *)(v11 + 32);
    }
    a4[5] = v18;
  }
  if ( !v16 )
    *((_DWORD *)a4 + 12) = 128;
  while ( v10 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 304) + 128LL));
    --v10;
  }
  if ( BYTE1(v21) )
    TxfDereferenceTxfVscb(v9);
}
