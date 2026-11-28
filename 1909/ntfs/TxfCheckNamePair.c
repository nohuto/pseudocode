/*
 * XREFs of TxfCheckNamePair @ 0x1C0145698
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00E6450 (NtfsAddNameToParent.c)
 *     NtfsGenerateDosName @ 0x1C01453B0 (NtfsGenerateDosName.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLookupIsoName @ 0x1C0135D30 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0135DC8 (TxfLookupNextIsoName.c)
 *     NtfsCollateNames @ 0x1C0138080 (NtfsCollateNames.c)
 */

char __fastcall TxfCheckNamePair(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v8; // bl
  __int16 *v9; // rdi
  char v10; // si
  __int64 v11; // rdx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rcx
  _BYTE *v16; // rax
  __int16 v17; // ax
  __int16 *v18; // rax
  bool v19; // zf
  __int64 v20; // [rsp+30h] [rbp-68h]
  PVOID v21; // [rsp+38h] [rbp-60h] BYREF
  __int16 *v22[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+50h] [rbp-48h] BYREF
  __int64 v24; // [rsp+58h] [rbp-40h]
  __int64 v25; // [rsp+60h] [rbp-38h] BYREF
  __int16 *v26; // [rsp+68h] [rbp-30h]

  v23 = 0LL;
  v24 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v21 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v10 = 1;
  v11 = *(_QWORD *)(a2 + 512);
  if ( !v11 || (*(_DWORD *)(a1 + 428) & 0x80000) != 0 )
    return 1;
  v13 = *(_QWORD *)(a1 + 392);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 64) + 136LL), 1u);
  while ( 1 )
  {
    while ( 1 )
    {
      LOWORD(v23) = 4;
      if ( v10 )
      {
        WORD1(v23) = (unsigned __int8)(*(_WORD *)a3 >> 1);
        v14 = *(_QWORD *)(a3 + 8);
      }
      else
      {
        WORD1(v23) = (unsigned __int8)(*(_WORD *)a4 >> 1);
        v14 = *(_QWORD *)(a4 + 8);
      }
      v24 = v14;
      v15 = *(_QWORD *)(a2 + 512);
      v16 = v21 ? TxfLookupNextIsoName(v15, &v23, 1, &v21, v22) : TxfLookupIsoName(v15, &v23, 1, &v21, v22);
      if ( !v16 )
        break;
      if ( *((_QWORD *)v22[0] + 3) != v13 || (*v16 & 0x10) != 0 && !a5 )
        goto LABEL_29;
      if ( v10 )
      {
        if ( v9 )
          goto LABEL_29;
        v9 = v22[0];
        v22[1] = v22[0];
      }
      else
      {
        if ( v9 != v22[0] )
          goto LABEL_29;
        WORD1(v25) = 2 * *((unsigned __int8 *)v9 + 2);
        LOWORD(v25) = WORD1(v25);
        v17 = *v9 & 3;
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            v18 = v9 + 8;
          }
          else
          {
            v19 = v17 == 2;
            v18 = v9 + 51;
            if ( !v19 )
              v18 = 0LL;
          }
        }
        else
        {
          v18 = (__int16 *)*((_QWORD *)v9 + 1);
        }
        v26 = v18;
        if ( (unsigned int)NtfsCollateNames(
                             *(_QWORD *)(*(_QWORD *)(a2 + 176) + 776LL),
                             *(_DWORD *)(*(_QWORD *)(a2 + 176) + 772LL),
                             (unsigned __int16 *)&v25,
                             (unsigned __int16 *)a3,
                             0xFFFFFFFF,
                             0,
                             v20) )
          goto LABEL_29;
      }
    }
    if ( !v10 )
      break;
    v10 = 0;
    LOBYTE(v20) = 0;
    v21 = 0LL;
  }
  v8 = 1;
LABEL_29:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  return v8;
}
