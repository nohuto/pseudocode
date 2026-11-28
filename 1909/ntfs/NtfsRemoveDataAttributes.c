/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C00D6C94
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfOverwriteAttribute @ 0x1C0051110 (TxfOverwriteAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C010A670 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02330EC (TxfWriteAttributeLogRecord.c)
 */

void __fastcall NtfsRemoveDataAttributes(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  int v7; // r15d
  __int64 v9; // rsi
  __int64 v11; // rdx
  char v12; // al
  unsigned __int8 v13; // dl
  __int64 Scb; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  _DWORD *v17; // rax
  __int64 v18; // rcx
  int v19; // r14d
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rdx
  int v23; // r8d
  int v24; // r9d
  _DWORD *v25; // r12
  int *v26; // r15
  int v27; // eax
  signed __int64 v28; // rsi
  int v29; // r8d
  signed __int64 v30; // rdx
  bool v31; // zf
  signed __int64 v32; // r14
  __int64 v33; // rcx
  bool v34; // zf
  SECTION_OBJECT_POINTERS *v35; // rcx
  int v36; // [rsp+20h] [rbp-128h]
  size_t Size; // [rsp+38h] [rbp-110h]
  char v38; // [rsp+70h] [rbp-D8h]
  __int64 v39; // [rsp+78h] [rbp-D0h]
  int v40; // [rsp+80h] [rbp-C8h] BYREF
  PVOID v41; // [rsp+88h] [rbp-C0h]
  __int64 v42; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+98h] [rbp-B0h]
  __int64 v44; // [rsp+A0h] [rbp-A8h]
  __int64 v45; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v46[12]; // [rsp+B0h] [rbp-98h] BYREF

  v7 = a4;
  v9 = a2;
  memset(v46, 0, 0x58uLL);
  v42 = 0LL;
  v43 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1, v11);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v12 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v46);
  while ( v12 )
  {
    v44 = v46[0];
    v13 = *(_BYTE *)(v46[0] + 9);
    if ( v13 )
    {
      v41 = 0LL;
      v38 = 0;
      v43 = v46[0] + *(unsigned __int16 *)(v46[0] + 10);
      LOWORD(v42) = 2 * v13;
      WORD1(v42) = v42;
      Scb = NtfsCreateScb(a1, a3, 128, (unsigned int)&v42, 0, 0LL, 0LL);
      v15 = Scb;
      v39 = Scb;
      if ( !*(_QWORD *)(v9 + 184)
        || (v16 = *(_QWORD *)(Scb + 512)) != 0
        && (v17 = (_DWORD *)TxfCurrentWritableVersion(v16, 0, 1), (v41 = v17) != 0LL)
        && ((v18 = *(_QWORD *)(v15 + 512), *(_DWORD *)(v18 + 36))
         || (v17[2] & 4) != 0
         || (*(_DWORD *)(v18 + 24) & 1) != 0) )
      {
        v19 = a5;
        if ( *(_DWORD *)(v39 + 192) && (*(_DWORD *)(v39 + 184) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v39 + 184), 2u);
      }
      else
      {
        v19 = a5;
        TxfOpenFileProcessing(a1, a3, v39, 0LL, 0x10000, 0, a5, v9, 0LL);
        TxfOverwriteAttribute(a1, v39, v46, 1);
        v38 = 1;
      }
      if ( v41 )
        TxfDereferenceTxfVscb(v41);
      if ( !*(_DWORD *)(v39 + 192) || v38 )
      {
        if ( (*(_WORD *)(v44 + 12) & 0x4000) != 0
          && qword_1C008F330
          && (int)qword_1C008F330(a1, a3, v39 + 248, &v40) >= 0
          && (unsigned int)(v40 - 1) <= 1 )
        {
          if ( !qword_1C008F340 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 672603LL);
            NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 672603LL);
          }
          v20 = qword_1C008F340(a1, a3);
          v21 = v20;
          if ( v20 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v20, 672595LL);
            NtfsRaiseStatusInternal(a1, v21, 0, 0, 672595LL);
          }
        }
        NtfsDeleteAttributeRecord(a1);
        if ( v38 )
        {
          v45 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v39 + 240), (int)v39 + 248, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v23,
            v24,
            v36,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            (__int64)&v45,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsCheckpointCurrentTransaction(a1, v22);
        NtfsReleaseQuotaControlIfOwned(a1);
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v39 + 248) && *(_DWORD *)(v39 + 240) == 128 )
          NtfsReportDirNotify(a1, v7, *(_QWORD *)(a3 + 96), v19 + 88, a6, v39 + 248, 512, 7, 0LL, 0LL);
        v25 = (_DWORD *)(v39 + 496);
        if ( *(_BYTE *)(v39 + 444) != 0 || (*(_BYTE *)(v39 + 496) & 1) != 0 )
          *(_QWORD *)(v39 + 448) = 0LL;
        v26 = (int *)(v39 + 184);
        v27 = *(_DWORD *)(v39 + 184);
        if ( (v27 & 0x20000) != 0 && *(__int64 *)(v39 + 24) > 0 && *(__int64 *)(v39 + 448) > 0 )
        {
          if ( (v27 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672690LL);
          *(_QWORD *)(v39 + 448) = 0LL;
        }
        *(_QWORD *)(v39 + 24) = 0LL;
        if ( (*v26 & 0x20000) != 0 && *(__int64 *)(v39 + 32) < 0 )
        {
          v28 = 0LL;
          if ( *(__int64 *)(v39 + 448) <= 0 )
            v28 = *(_QWORD *)(v39 + 448);
          if ( v28 > *(_QWORD *)(v39 + 40) )
          {
            if ( (*v26 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672691LL);
            v29 = *v26;
            if ( (*v26 & 0x20000) != 0 )
            {
              v30 = *(_QWORD *)(v39 + 448);
              if ( v30 < v28 )
              {
                v31 = (*v26 & 0x200) == 0;
                goto LABEL_78;
              }
              if ( *(_QWORD *)(v39 + 40) > v28 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v39 + 272) + 16LL) || v28 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v29 & 0x200) != 0 )
                  {
                    v31 = v30 == v28;
LABEL_78:
                    if ( !v31 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672691LL);
                  }
                  *(_QWORD *)(v39 + 448) = v28;
                }
                else
                {
                  v32 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v32 < v30 )
                  {
                    if ( (v29 & 0x200) != 0 && v30 != v32 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672691LL);
                    *(_QWORD *)(v39 + 448) = v32;
                  }
                }
              }
            }
            *(_QWORD *)(v39 + 40) = v28;
          }
        }
        *(_QWORD *)(v39 + 32) = 0LL;
        if ( (*v26 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672692LL);
        if ( (*v26 & 0x20000) != 0 )
        {
          v33 = *(_QWORD *)(v39 + 448);
          if ( v33 < 0 )
          {
            v34 = (*v26 & 0x200) == 0;
            goto LABEL_87;
          }
          if ( *(__int64 *)(v39 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v39 + 272) + 16LL) || v33 > 0) )
          {
            if ( (*v26 & 0x200) != 0 )
            {
              v34 = v33 == 0;
LABEL_87:
              if ( !v34 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672692LL);
            }
            *(_QWORD *)(v39 + 448) = 0LL;
          }
        }
        *(_QWORD *)(v39 + 40) = 0LL;
        *(_DWORD *)(v39 + 240) = 0;
        if ( v38 )
        {
          *v25 |= 0x200000u;
          *(_DWORD *)(*(_QWORD *)(v39 + 512) + 24LL) |= 2u;
        }
        else
        {
          *v25 |= 0x40u;
        }
        v35 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v39 + 272) + 16LL);
        if ( v35->DataSectionObject )
          MmForceSectionClosed(v35, 1u);
        v9 = a2;
        v7 = a4;
      }
    }
    if ( v46[5] )
    {
      LODWORD(Size) = 0;
      v12 = NtfsLookupExternalAttribute(a1, a3, 128, 0LL, 0, 0LL, Size, (__int64)v46);
    }
    else
    {
      v12 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v46);
    }
  }
  if ( v46[2] )
  {
    CcUnpinData((PVOID)v46[2]);
    v46[2] = 0LL;
  }
  if ( v46[5] )
  {
    CcUnpinData((PVOID)v46[5]);
    v46[5] = 0LL;
  }
  if ( v46[9] )
    CcUnpinData((PVOID)v46[9]);
}
