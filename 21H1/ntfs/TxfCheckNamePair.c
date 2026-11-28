/*
 * XREFs of TxfCheckNamePair @ 0x1C0155A44
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsAddNameToParent @ 0x1C011E878 (NtfsAddNameToParent.c)
 *     NtfsGenerateDosName @ 0x1C015573C (NtfsGenerateDosName.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C0152FE0 (NtfsCollateNames.c)
 *     TxfLookupIsoName @ 0x1C0171B40 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0171BD8 (TxfLookupNextIsoName.c)
 */

char __fastcall TxfCheckNamePair(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v8; // bl
  __int64 v9; // rdi
  char v10; // si
  __int64 v11; // rdx
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  _BYTE *v17; // rax
  __int16 v18; // ax
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // [rsp+30h] [rbp-68h]
  __int64 v22; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v24; // [rsp+50h] [rbp-48h] BYREF
  __int128 v25; // [rsp+60h] [rbp-38h] BYREF

  v24 = 0LL;
  v8 = 0;
  v23[0] = 0LL;
  v9 = 0LL;
  v22 = 0LL;
  v25 = 0LL;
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
      LOWORD(v24) = 4;
      if ( v10 )
      {
        WORD1(v24) = (unsigned __int8)(*(_WORD *)a3 >> 1);
        v15 = *(_QWORD *)(a3 + 8);
      }
      else
      {
        WORD1(v24) = (unsigned __int8)(*(_WORD *)a4 >> 1);
        v15 = *(_QWORD *)(a4 + 8);
      }
      *((_QWORD *)&v24 + 1) = v15;
      v16 = *(_QWORD *)(a2 + 512);
      v17 = (_BYTE *)(v22 ? TxfLookupNextIsoName(v16, &v24, v14, &v22, v23) : TxfLookupIsoName(
                                                                                v16,
                                                                                &v24,
                                                                                0LL,
                                                                                &v22,
                                                                                v23));
      if ( !v17 )
        break;
      if ( *(_QWORD *)(v23[0] + 24LL) != v13 || (*v17 & 0x10) != 0 && !a5 )
        goto LABEL_29;
      if ( v10 )
      {
        if ( v9 )
          goto LABEL_29;
        v9 = v23[0];
        v23[1] = v23[0];
      }
      else
      {
        if ( v9 != v23[0] )
          goto LABEL_29;
        WORD1(v25) = 2 * *(unsigned __int8 *)(v9 + 2);
        LOWORD(v25) = WORD1(v25);
        v18 = *(_WORD *)v9 & 3;
        if ( v18 )
        {
          if ( v18 == 1 )
          {
            v19 = v9 + 16;
          }
          else
          {
            v20 = v18 == 2;
            v19 = v9 + 102;
            if ( !v20 )
              v19 = 0LL;
          }
        }
        else
        {
          v19 = *(_QWORD *)(v9 + 8);
        }
        *((_QWORD *)&v25 + 1) = v19;
        if ( (unsigned int)NtfsCollateNames(
                             *(_QWORD *)(*(_QWORD *)(a2 + 176) + 784LL),
                             *(_DWORD *)(*(_QWORD *)(a2 + 176) + 780LL),
                             (unsigned __int16 *)&v25,
                             (unsigned __int16 *)a3,
                             0xFFFFFFFF,
                             0,
                             v21) )
          goto LABEL_29;
      }
    }
    if ( !v10 )
      break;
    v10 = 0;
    LOBYTE(v21) = 0;
    v22 = 0LL;
  }
  v8 = 1;
LABEL_29:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  return v8;
}
