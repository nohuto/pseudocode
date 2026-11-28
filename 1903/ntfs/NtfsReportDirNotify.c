/*
 * XREFs of NtfsReportDirNotify @ 0x1C012BB90
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000AF9C (NtfsUpdateFileDupInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E8AF0 (NtfsUpdateAllInformation.c)
 *     NtfsRemoveDataAttributes @ 0x1C00FBCCC (NtfsRemoveDataAttributes.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C00D34A4 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x1C00D3668 (TxfInsertIsoNames.c)
 *     NtfsNotifyFilterReportChange @ 0x1C012C020 (NtfsNotifyFilterReportChange.c)
 *     TxfLookupIsoName @ 0x1C0137F40 (TxfLookupIsoName.c)
 *     TxfDeleteIsoNames @ 0x1C02385F4 (TxfDeleteIsoNames.c)
 */

void __fastcall NtfsReportDirNotify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  int v10; // r10d
  __int64 v12; // rsi
  unsigned __int8 v13; // r12
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // rax
  int v19; // r13d
  __int64 v20; // rax
  int v21; // ecx
  void *v22; // rcx
  void *v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r14
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // r14
  char v29; // [rsp+61h] [rbp-77h]
  __int64 v30; // [rsp+68h] [rbp-70h] BYREF
  __int64 v31; // [rsp+70h] [rbp-68h]
  __int64 v32; // [rsp+78h] [rbp-60h]
  __int64 v33; // [rsp+80h] [rbp-58h]
  __int64 v34; // [rsp+88h] [rbp-50h] BYREF
  __int64 v35; // [rsp+90h] [rbp-48h]
  int v37; // [rsp+E8h] [rbp+10h] BYREF
  unsigned __int16 *v38; // [rsp+F8h] [rbp+20h]

  v38 = a4;
  v10 = (int)a4;
  v12 = 0LL;
  v33 = 0LL;
  v13 = 0;
  v14 = *(_QWORD *)(a1 + 392);
  v31 = v14;
  v15 = 0LL;
  v30 = 0LL;
  v37 = 0;
  v29 = 0;
  v16 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v32 = 0LL;
  v17 = a2;
  if ( a2 && *(_WORD *)a2 == 1803 )
  {
    v32 = a2;
    v17 = *(_QWORD *)(a2 + 24);
    v16 = *(_QWORD *)(a2 + 48);
    a10 = v16;
  }
  if ( v17 )
  {
    v18 = *(_QWORD *)(a1 + 104);
    if ( v18 && v14 )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 48LL);
      v26 = *(_QWORD *)(v25 + 32);
      if ( v26 )
      {
        v27 = *(_QWORD *)(v26 + 80);
        if ( v27 )
        {
          if ( *(_DWORD *)(v27 + 36) || (*(_DWORD *)(v27 + 4) & 2) != 0 )
            v37 = 1;
        }
      }
      v28 = *(_QWORD *)(v25 + 24);
      if ( v28 )
        v16 = *(_QWORD *)(v28 + 168);
      else
        v16 = 0LL;
    }
    v19 = a8;
    if ( *(_DWORD *)(a3 + 2372) )
    {
      NtfsNotifyFilterReportChange(v17, v10, (unsigned __int16)a5, a7, a8, a6, a9, v14, a10 + 128);
      v14 = v31;
    }
    if ( !v14 )
      goto LABEL_49;
    if ( v37 )
      goto LABEL_49;
    if ( v16 )
    {
      v20 = *(_QWORD *)(v16 + 320);
      if ( v20 )
      {
        if ( !*(_QWORD *)(v20 + 24) )
          goto LABEL_49;
      }
    }
    v12 = *(_QWORD *)(v17 + 512);
    v33 = v12;
    if ( !v12 )
      goto LABEL_49;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
    v29 = 1;
    LOWORD(v34) = 0;
    WORD1(v34) = (unsigned __int8)((*v38 - a5) >> 1);
    v35 = *((_QWORD *)v38 + 1) + a5;
    v15 = TxfLookupIsoName(v12, &v34, 1LL, 0LL, &v37);
    v30 = v15;
    if ( v15 )
      goto LABEL_16;
    if ( v32 )
    {
      v13 = *(_BYTE *)(*(_QWORD *)(v32 + 192) + 65LL) == 2;
      if ( *(_BYTE *)(*(_QWORD *)(v32 + 192) + 65LL) == 2 )
      {
LABEL_49:
        if ( v15 && !*(_BYTE *)(v15 + 3) && *(__int16 *)v15 >= 0 )
          TxfDeleteIsoNames(v12, v15, v13);
        if ( v29 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL));
        return;
      }
    }
    v22 = v13 ? (void *)(a5 + *((_QWORD *)v38 + 1)) : 0LL;
    v23 = v13 ? 0LL : (void *)(*((_QWORD *)v38 + 1) + a5);
    TxfInsertIsoNames(
      a1,
      v17,
      v23,
      (*v38 - a5) >> 1,
      v22,
      (*v38 - a5) >> 1,
      v13,
      (char **)((unsigned __int64)&v30 & -(__int64)(v13 == 0)),
      (char **)((unsigned __int64)&v30 & -(__int64)(v13 != 0)));
    v15 = v30;
    v24 = v31;
    if ( v13 )
    {
      *(_QWORD *)(*(_QWORD *)(v30 + 8) + 24LL) = v31;
    }
    else
    {
      *(_QWORD *)(v30 + 24) = v31;
      if ( v16 )
        *(_QWORD *)(v15 + 16) = *(_QWORD *)(v16 + 8);
    }
    if ( TxfTransAddTxfScbToPendingList(v24, *(_QWORD *)(v17 + 512), 0) )
    {
LABEL_16:
      v21 = 0;
    }
    else
    {
      v21 = 1;
      ++*(_DWORD *)(*(_QWORD *)(v17 + 512) + 28LL);
    }
    if ( v19 != 1 )
    {
      switch ( v19 )
      {
        case 2:
          goto LABEL_19;
        case 3:
LABEL_21:
          *(_BYTE *)(v15 + 3) |= 1 << (v19 - 1);
          if ( !*(_QWORD *)(v12 + 48) )
          {
            NtfsIncrementCloseCounts(v17, 0, 0);
            *(_QWORD *)(v12 + 48) = v17;
          }
          goto LABEL_49;
        case 4:
          LOBYTE(v19) = 2;
LABEL_19:
          *(_BYTE *)(v15 + 3) &= ~1u;
          if ( !v21 )
            TxfTransAddTxfScbToPendingList(v31, *(_QWORD *)(v17 + 512), 1);
          goto LABEL_21;
      }
      if ( v19 != 5 )
      {
        if ( v19 == 6 )
        {
          *(_BYTE *)(v15 + 3) &= ~0x40u;
        }
        else if ( v19 == 7 )
        {
          *(_BYTE *)(v15 + 3) &= ~0x20u;
        }
        else if ( v19 != 8 )
        {
          LOBYTE(v19) = 3;
        }
        goto LABEL_21;
      }
      LOBYTE(v19) = 1;
    }
    *(_BYTE *)(v15 + 3) &= ~2u;
    goto LABEL_21;
  }
}
