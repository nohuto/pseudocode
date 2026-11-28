/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C00F4678
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C002AAA0 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01467DC (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C022806C (TxfWriteAttributeLogRecord.c)
 */

void __fastcall NtfsRemoveDataAttributes(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  int v7; // esi
  char v11; // al
  unsigned __int8 v12; // dl
  __int64 Scb; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // ebx
  int v20; // r8d
  int v21; // r9d
  int v22; // ecx
  signed __int64 v23; // rsi
  int v24; // r8d
  signed __int64 v25; // rdx
  bool v26; // zf
  signed __int64 v27; // r14
  int v28; // edx
  __int64 v29; // rcx
  bool v30; // zf
  int v31; // [rsp+20h] [rbp-128h]
  size_t Size; // [rsp+38h] [rbp-110h]
  char v33; // [rsp+70h] [rbp-D8h]
  __int64 v34; // [rsp+78h] [rbp-D0h]
  int v35; // [rsp+80h] [rbp-C8h] BYREF
  PVOID v36; // [rsp+88h] [rbp-C0h]
  __int64 v37; // [rsp+90h] [rbp-B8h]
  __int64 v38; // [rsp+98h] [rbp-B0h] BYREF
  _WORD v39[4]; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-A0h]
  __int64 v41[12]; // [rsp+B0h] [rbp-98h] BYREF
  char v42[16]; // [rsp+110h] [rbp-38h] BYREF

  v7 = a4;
  memset(v41, 0, 0x58uLL);
  if ( *(_DWORD *)(a1 + 20) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v11 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v41);
  while ( v11 )
  {
    v37 = v41[0];
    v12 = *(_BYTE *)(v41[0] + 9);
    if ( v12 )
    {
      v36 = 0LL;
      v33 = 0;
      v40 = v41[0] + *(unsigned __int16 *)(v41[0] + 10);
      v39[0] = 2 * v12;
      v39[1] = v39[0];
      Scb = NtfsCreateScb(a1, a3, 128, (unsigned int)v39, 0, 0LL, 0LL);
      v14 = Scb;
      v34 = Scb;
      if ( !*(_QWORD *)(a2 + 184)
        || (v15 = *(_QWORD *)(Scb + 512)) != 0
        && (v16 = (_DWORD *)TxfCurrentWritableVersion(v15, 0, 1), (v36 = v16) != 0LL)
        && ((v17 = *(_QWORD *)(v14 + 512), *(_DWORD *)(v17 + 36))
         || (v16[2] & 4) != 0
         || (*(_DWORD *)(v17 + 24) & 1) != 0) )
      {
        if ( *(_DWORD *)(v34 + 192) && (*(_DWORD *)(v34 + 184) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v34 + 184), 2u);
      }
      else
      {
        TxfOpenFileProcessing(a1, a3, v34, 0LL, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, v34, v41, 1);
        v33 = 1;
      }
      if ( v36 )
        TxfDereferenceTxfVscb(v36);
      if ( !*(_DWORD *)(v34 + 192) || v33 )
      {
        if ( (*(_WORD *)(v37 + 12) & 0x4000) != 0
          && qword_1C0090438
          && (int)qword_1C0090438(a1, a3, v34 + 248, &v35, v42) >= 0
          && (unsigned int)(v35 - 1) <= 1 )
        {
          if ( !qword_1C0090448 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 672577LL);
            NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 672577LL);
          }
          v18 = qword_1C0090448(a1, a3);
          v19 = v18;
          if ( v18 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 672569LL);
            NtfsRaiseStatusInternal(a1, v19, 0, 0, 672569LL);
          }
        }
        NtfsDeleteAttributeRecord(a1);
        if ( v33 )
        {
          v38 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v34 + 240), (int)v34 + 248, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v20,
            v21,
            v31,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            (__int64)&v38,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          *(_DWORD *)(v34 + 496) |= 0x40u;
        }
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v34 + 248) && *(_DWORD *)(v34 + 240) == 128 )
          NtfsReportDirNotify(a1, v7, *(_QWORD *)(a3 + 96), a5 + 88, a6, v34 + 248, 512, 7, 0LL, 0LL);
        if ( *(_BYTE *)(v34 + 444) || (*(_DWORD *)(v34 + 496) & 1) != 0 )
          *(_QWORD *)(v34 + 448) = 0LL;
        *(_QWORD *)(v34 + 24) = 0LL;
        v22 = *(_DWORD *)(v34 + 184);
        if ( (v22 & 0x20000) != 0 && *(__int64 *)(v34 + 32) < 0 )
        {
          v23 = 0LL;
          if ( *(__int64 *)(v34 + 448) <= 0 )
            v23 = *(_QWORD *)(v34 + 448);
          if ( v23 > *(_QWORD *)(v34 + 40) )
          {
            if ( (v22 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672653LL);
            v24 = *(_DWORD *)(v34 + 184);
            if ( (v24 & 0x20000) != 0 )
            {
              v25 = *(_QWORD *)(v34 + 448);
              if ( v25 < v23 )
              {
                v26 = (*(_DWORD *)(v34 + 184) & 0x200) == 0;
                goto LABEL_73;
              }
              if ( *(_QWORD *)(v34 + 40) > v23 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v34 + 272) + 16LL) || v23 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v24 & 0x200) != 0 )
                  {
                    v26 = v25 == v23;
LABEL_73:
                    if ( !v26 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672653LL);
                  }
                  *(_QWORD *)(v34 + 448) = v23;
                }
                else
                {
                  v27 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v27 < v25 )
                  {
                    if ( (v24 & 0x200) != 0 && v25 != v27 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672653LL);
                    *(_QWORD *)(v34 + 448) = v27;
                  }
                }
              }
            }
            *(_QWORD *)(v34 + 40) = v23;
          }
        }
        *(_QWORD *)(v34 + 32) = 0LL;
        if ( (*(_DWORD *)(v34 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672654LL);
        v28 = *(_DWORD *)(v34 + 184);
        if ( (v28 & 0x20000) != 0 )
        {
          v29 = *(_QWORD *)(v34 + 448);
          if ( v29 < 0 )
          {
            v30 = (*(_DWORD *)(v34 + 184) & 0x200) == 0;
            goto LABEL_82;
          }
          if ( *(__int64 *)(v34 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v34 + 272) + 16LL) || v29 > 0) )
          {
            if ( (v28 & 0x200) != 0 )
            {
              v30 = v29 == 0;
LABEL_82:
              if ( !v30 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672654LL);
            }
            *(_QWORD *)(v34 + 448) = 0LL;
          }
        }
        *(_QWORD *)(v34 + 40) = 0LL;
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        *(_DWORD *)(v34 + 240) = 0;
        if ( v33 )
        {
          *(_DWORD *)(v34 + 496) |= 0x200000u;
          *(_DWORD *)(*(_QWORD *)(v34 + 512) + 24LL) |= 2u;
        }
        v7 = a4;
      }
    }
    if ( v41[5] )
    {
      LODWORD(Size) = 0;
      v11 = NtfsLookupExternalAttribute(a1, a3, 0x80u, 0LL, 0LL, 0, 0LL, Size, (__int64)v41);
    }
    else
    {
      v11 = NtfsLookupInFileRecord(a1, a3, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v41);
    }
  }
  if ( v41[2] )
  {
    CcUnpinData((PVOID)v41[2]);
    v41[2] = 0LL;
  }
  if ( v41[5] )
  {
    CcUnpinData((PVOID)v41[5]);
    v41[5] = 0LL;
  }
  if ( v41[9] )
    CcUnpinData((PVOID)v41[9]);
}
