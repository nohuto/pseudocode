/*
 * XREFs of NtfsReportDirNotify @ 0x1C0149020
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsUpdateFileDupInfo @ 0x1C01392A0 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C0142F90 (NtfsUpdateAllInformation.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0241B0C (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C00231E0 (NtfsIncrementCloseCounts.c)
 *     NtfsNotifyFilterReportChange @ 0x1C0100EB4 (NtfsNotifyFilterReportChange.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C0166E08 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x1C0166F28 (TxfInsertIsoNames.c)
 *     TxfLookupIsoName @ 0x1C01722C4 (TxfLookupIsoName.c)
 *     TxfDeleteIsoNames @ 0x1C02625E8 (TxfDeleteIsoNames.c)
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
  __int64 v12; // rsi
  bool v13; // r12
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // rax
  int v19; // r13d
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r14
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // r14
  int v27; // [rsp+48h] [rbp-90h]
  char v28; // [rsp+61h] [rbp-77h]
  __int64 v29; // [rsp+70h] [rbp-68h]
  __int64 v30; // [rsp+78h] [rbp-60h]
  __int128 v31; // [rsp+88h] [rbp-50h] BYREF
  int v33; // [rsp+E8h] [rbp+10h] BYREF
  unsigned __int16 *v34; // [rsp+F8h] [rbp+20h]

  v34 = a4;
  v12 = 0LL;
  v13 = 0;
  v14 = *(_QWORD *)(a1 + 392);
  v29 = v14;
  v15 = 0LL;
  v33 = 0;
  v28 = 0;
  v16 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v17 = a2;
  if ( a2 && *(_WORD *)a2 == 1803 )
  {
    v30 = a2;
    v17 = *(_QWORD *)(a2 + 24);
    v16 = *(_QWORD *)(a2 + 48);
    a10 = v16;
  }
  if ( v17 )
  {
    v18 = *(_QWORD *)(a1 + 104);
    if ( v18 && v14 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 48LL);
      v24 = *(_QWORD *)(v23 + 32);
      if ( v24 )
      {
        v25 = *(_QWORD *)(v24 + 80);
        if ( v25 )
        {
          if ( *(_DWORD *)(v25 + 36) || (*(_DWORD *)(v25 + 4) & 2) != 0 )
            v33 = 1;
        }
      }
      v26 = *(_QWORD *)(v23 + 24);
      if ( v26 )
        v16 = *(_QWORD *)(v26 + 168);
      else
        v16 = 0LL;
    }
    v19 = a8;
    if ( *(_DWORD *)(a3 + 2444) )
    {
      NtfsNotifyFilterReportChange(v17, a4, a5, a7, a8, a6, a9, v14, (__int64 *)(a10 + 128), v27, (__int64 *)(a10 + 8));
      v14 = v29;
    }
    if ( !v14 )
      goto LABEL_46;
    if ( v33 )
      goto LABEL_46;
    if ( v16 )
    {
      v20 = *(_QWORD *)(v16 + 320);
      if ( v20 )
      {
        if ( !*(_QWORD *)(v20 + 24) )
          goto LABEL_46;
      }
    }
    v12 = *(_QWORD *)(v17 + 512);
    if ( !v12 )
      goto LABEL_46;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
    v28 = 1;
    LOWORD(v31) = 0;
    WORD1(v31) = (unsigned __int8)((*v34 - a5) >> 1);
    *((_QWORD *)&v31 + 1) = *((_QWORD *)v34 + 1) + a5;
    v15 = TxfLookupIsoName(v12, &v31, 1LL, 0LL, &v33);
    if ( v15 )
      goto LABEL_16;
    if ( v30 )
    {
      v13 = *(_BYTE *)(*(_QWORD *)(v30 + 192) + 65LL) == 2;
      if ( *(_BYTE *)(*(_QWORD *)(v30 + 192) + 65LL) == 2 )
      {
LABEL_46:
        if ( v15 && !*(_BYTE *)(v15 + 3) && *(__int16 *)v15 >= 0 )
          TxfDeleteIsoNames(v12, v15, v13);
        if ( v28 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL));
        return;
      }
    }
    v22 = v13 ? 0LL : *((_QWORD *)v34 + 1) + a5;
    TxfInsertIsoNames(a1, v17, v22);
    if ( v13 )
    {
      *(_QWORD *)(*(_QWORD *)(v15 + 8) + 24LL) = v29;
    }
    else
    {
      *(_QWORD *)(v15 + 24) = v29;
      if ( v16 )
        *(_QWORD *)(v15 + 16) = *(_QWORD *)(v16 + 8);
    }
    if ( (unsigned __int8)TxfTransAddTxfScbToPendingList(v29, *(_QWORD *)(v17 + 512), 0LL) )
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
          goto LABEL_46;
        case 4:
          LOBYTE(v19) = 2;
LABEL_19:
          *(_BYTE *)(v15 + 3) &= ~1u;
          if ( !v21 )
            TxfTransAddTxfScbToPendingList(v29, *(_QWORD *)(v17 + 512), 1LL);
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
