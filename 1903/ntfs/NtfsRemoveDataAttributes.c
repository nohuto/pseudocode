/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C00FBCCC
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0007488 (TxfCurrentWritableVersion.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfOverwriteAttribute @ 0x1C00516D0 (TxfOverwriteAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C014D130 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfWriteAttributeLogRecord @ 0x1C023385C (TxfWriteAttributeLogRecord.c)
 */

void __fastcall NtfsRemoveDataAttributes(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  int v7; // r15d
  __int64 v9; // rsi
  char v11; // al
  unsigned __int8 v12; // dl
  __int64 Scb; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // r14d
  int v19; // eax
  int v20; // ebx
  __int64 v21; // r8
  __int64 v22; // r9
  _DWORD *v23; // r12
  int *v24; // r15
  int v25; // eax
  signed __int64 v26; // rsi
  int v27; // r8d
  signed __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // r14
  __int64 v31; // rcx
  bool v32; // zf
  SECTION_OBJECT_POINTERS *v33; // rcx
  int v34; // [rsp+20h] [rbp-128h]
  size_t Size; // [rsp+38h] [rbp-110h]
  char v36; // [rsp+70h] [rbp-D8h]
  __int64 v37; // [rsp+78h] [rbp-D0h]
  int v38; // [rsp+80h] [rbp-C8h] BYREF
  PVOID v39; // [rsp+88h] [rbp-C0h]
  __int64 v40; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+98h] [rbp-B0h]
  __int64 v42; // [rsp+A0h] [rbp-A8h]
  __int64 v43; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v44[12]; // [rsp+B0h] [rbp-98h] BYREF

  v7 = a4;
  v9 = a2;
  memset(v44, 0, 0x58uLL);
  v40 = 0LL;
  v41 = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v11 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v44);
  while ( v11 )
  {
    v42 = v44[0];
    v12 = *(_BYTE *)(v44[0] + 9);
    if ( v12 )
    {
      v39 = 0LL;
      v36 = 0;
      v41 = v44[0] + *(unsigned __int16 *)(v44[0] + 10);
      LOWORD(v40) = 2 * v12;
      WORD1(v40) = v40;
      Scb = NtfsCreateScb(a1, a3, 128, (unsigned int)&v40, 0, 0LL, 0LL);
      v14 = Scb;
      v37 = Scb;
      if ( !*(_QWORD *)(v9 + 184)
        || (v15 = *(_QWORD *)(Scb + 512)) != 0
        && (v16 = (_DWORD *)TxfCurrentWritableVersion(v15, 0, 1), (v39 = v16) != 0LL)
        && ((v17 = *(_QWORD *)(v14 + 512), *(_DWORD *)(v17 + 36))
         || (v16[2] & 4) != 0
         || (*(_DWORD *)(v17 + 24) & 1) != 0) )
      {
        v18 = a5;
        if ( *(_DWORD *)(v37 + 192) && (*(_DWORD *)(v37 + 184) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v37 + 184), 2u);
      }
      else
      {
        v18 = a5;
        TxfOpenFileProcessing(a1, a3, v37, 0LL, 0x10000, 0, a5, v9, 0LL);
        TxfOverwriteAttribute(a1, v37, v44, 1);
        v36 = 1;
      }
      if ( v39 )
        TxfDereferenceTxfVscb(v39);
      if ( !*(_DWORD *)(v37 + 192) || v36 )
      {
        if ( (*(_WORD *)(v42 + 12) & 0x4000) != 0
          && qword_1C008F330
          && (int)qword_1C008F330(a1, a3, v37 + 248, &v38) >= 0
          && (unsigned int)(v38 - 1) <= 1 )
        {
          if ( !qword_1C008F340 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 672496LL);
            NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 672496LL);
          }
          v19 = qword_1C008F340(a1, a3);
          v20 = v19;
          if ( v19 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 672488LL);
            NtfsRaiseStatusInternal(a1, v20, 0, 0, 672488LL);
          }
        }
        NtfsDeleteAttributeRecord(a1, a3, 15LL, v44);
        if ( v36 )
        {
          v43 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v37 + 240), (int)v37 + 248, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v21,
            v22,
            v34,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            &v43,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v37 + 248) && *(_DWORD *)(v37 + 240) == 128 )
          NtfsReportDirNotify(a1, v7, *(_QWORD *)(a3 + 96), v18 + 88, a6, v37 + 248, 512, 7, 0LL, 0LL);
        v23 = (_DWORD *)(v37 + 496);
        if ( *(_BYTE *)(v37 + 444) != 0 || (*(_BYTE *)(v37 + 496) & 1) != 0 )
          *(_QWORD *)(v37 + 448) = 0LL;
        v24 = (int *)(v37 + 184);
        v25 = *(_DWORD *)(v37 + 184);
        if ( (v25 & 0x20000) != 0 && *(__int64 *)(v37 + 24) > 0 && *(__int64 *)(v37 + 448) > 0 )
        {
          if ( (v25 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672583LL);
          *(_QWORD *)(v37 + 448) = 0LL;
        }
        *(_QWORD *)(v37 + 24) = 0LL;
        if ( (*v24 & 0x20000) != 0 && *(__int64 *)(v37 + 32) < 0 )
        {
          v26 = 0LL;
          if ( *(__int64 *)(v37 + 448) <= 0 )
            v26 = *(_QWORD *)(v37 + 448);
          if ( v26 > *(_QWORD *)(v37 + 40) )
          {
            if ( (*v24 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672584LL);
            v27 = *v24;
            if ( (*v24 & 0x20000) != 0 )
            {
              v28 = *(_QWORD *)(v37 + 448);
              if ( v28 < v26 )
              {
                v29 = (*v24 & 0x200) == 0;
                goto LABEL_78;
              }
              if ( *(_QWORD *)(v37 + 40) > v26 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v37 + 272) + 16LL) || v26 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v27 & 0x200) != 0 )
                  {
                    v29 = v28 == v26;
LABEL_78:
                    if ( !v29 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672584LL);
                  }
                  *(_QWORD *)(v37 + 448) = v26;
                }
                else
                {
                  v30 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v30 < v28 )
                  {
                    if ( (v27 & 0x200) != 0 && v28 != v30 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672584LL);
                    *(_QWORD *)(v37 + 448) = v30;
                  }
                }
              }
            }
            *(_QWORD *)(v37 + 40) = v26;
          }
        }
        *(_QWORD *)(v37 + 32) = 0LL;
        if ( (*v24 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672585LL);
        if ( (*v24 & 0x20000) != 0 )
        {
          v31 = *(_QWORD *)(v37 + 448);
          if ( v31 < 0 )
          {
            v32 = (*v24 & 0x200) == 0;
            goto LABEL_87;
          }
          if ( *(__int64 *)(v37 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v37 + 272) + 16LL) || v31 > 0) )
          {
            if ( (*v24 & 0x200) != 0 )
            {
              v32 = v31 == 0;
LABEL_87:
              if ( !v32 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672585LL);
            }
            *(_QWORD *)(v37 + 448) = 0LL;
          }
        }
        *(_QWORD *)(v37 + 40) = 0LL;
        *(_DWORD *)(v37 + 240) = 0;
        if ( v36 )
        {
          *v23 |= 0x200000u;
          *(_DWORD *)(*(_QWORD *)(v37 + 512) + 24LL) |= 2u;
        }
        else
        {
          *v23 |= 0x40u;
        }
        v33 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v37 + 272) + 16LL);
        if ( v33->DataSectionObject )
          MmForceSectionClosed(v33, 1u);
        v9 = a2;
        v7 = a4;
      }
    }
    if ( v44[5] )
    {
      LODWORD(Size) = 0;
      v11 = NtfsLookupExternalAttribute(a1, a3, 128, 0LL, 0, 0LL, Size, (__int64)v44);
    }
    else
    {
      v11 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v44);
    }
  }
  if ( v44[2] )
  {
    CcUnpinData((PVOID)v44[2]);
    v44[2] = 0LL;
  }
  if ( v44[5] )
  {
    CcUnpinData((PVOID)v44[5]);
    v44[5] = 0LL;
  }
  if ( v44[9] )
    CcUnpinData((PVOID)v44[9]);
}
