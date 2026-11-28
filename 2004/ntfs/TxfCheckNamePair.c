/*
 * XREFs of TxfCheckNamePair @ 0x1C0109948
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     NtfsGenerateDosName @ 0x1C0109640 (NtfsGenerateDosName.c)
 *     NtfsAddNameToParent @ 0x1C014E4D8 (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C0106F20 (NtfsCollateNames.c)
 *     TxfLookupIsoName @ 0x1C01722C4 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C017235C (TxfLookupNextIsoName.c)
 */

char __fastcall TxfCheckNamePair(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v8; // bl
  __int64 v9; // rdi
  char v10; // si
  __int64 v11; // rdx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rcx
  _BYTE *v16; // rax
  __int16 v17; // ax
  __int64 v18; // rax
  bool v19; // zf
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v23; // [rsp+50h] [rbp-48h] BYREF
  __int128 v24; // [rsp+60h] [rbp-38h] BYREF

  v23 = 0LL;
  v8 = 0;
  v22[0] = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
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
      *((_QWORD *)&v23 + 1) = v14;
      v15 = *(_QWORD *)(a2 + 512);
      v16 = (_BYTE *)(v21 ? TxfLookupNextIsoName(v15, &v23, 1LL, &v21, v22) : TxfLookupIsoName(
                                                                                v15,
                                                                                &v23,
                                                                                1LL,
                                                                                &v21,
                                                                                v22));
      if ( !v16 )
        break;
      if ( *(_QWORD *)(v22[0] + 24LL) != v13 || (*v16 & 0x10) != 0 && !a5 )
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
        WORD1(v24) = 2 * *(unsigned __int8 *)(v9 + 2);
        LOWORD(v24) = WORD1(v24);
        v17 = *(_WORD *)v9 & 3;
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            v18 = v9 + 16;
          }
          else
          {
            v19 = v17 == 2;
            v18 = v9 + 102;
            if ( !v19 )
              v18 = 0LL;
          }
        }
        else
        {
          v18 = *(_QWORD *)(v9 + 8);
        }
        *((_QWORD *)&v24 + 1) = v18;
        if ( (unsigned int)NtfsCollateNames(
                             *(_QWORD *)(*(_QWORD *)(a2 + 176) + 784LL),
                             *(_DWORD *)(*(_QWORD *)(a2 + 176) + 780LL),
                             (unsigned __int16 *)&v24,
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
