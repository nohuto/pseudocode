/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C00E7F0C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0135954 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FF86C (TxfWriteAttributeLogRecord.c)
 */

void __fastcall NtfsRemoveDataAttributes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  char v10; // al
  __int64 v11; // r14
  unsigned __int8 v12; // cl
  _DWORD *v13; // rsi
  __int64 Scb; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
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
  size_t v32; // [rsp+38h] [rbp-110h]
  char v33; // [rsp+70h] [rbp-D8h]
  __int64 v34; // [rsp+78h] [rbp-D0h]
  int v35; // [rsp+80h] [rbp-C8h]
  _DWORD *v36; // [rsp+88h] [rbp-C0h]
  __int64 v37; // [rsp+90h] [rbp-B8h]
  __int64 v38; // [rsp+98h] [rbp-B0h] BYREF
  _WORD v39[4]; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-A0h]
  _QWORD v41[12]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v41, 0, 0x58uLL);
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v10 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v41);
  while ( v10 )
  {
    v11 = v41[0];
    v37 = v41[0];
    v12 = *(_BYTE *)(v41[0] + 9LL);
    if ( v12 )
    {
      v13 = 0LL;
      v36 = 0LL;
      v33 = 0;
      v40 = v41[0] + *(unsigned __int16 *)(v41[0] + 10LL);
      v39[0] = 2 * v12;
      v39[1] = v39[0];
      Scb = NtfsCreateScb(a1, a3, 128, (unsigned int)v39, 0, 0LL, 0LL);
      v15 = Scb;
      v34 = Scb;
      if ( !*(_QWORD *)(a2 + 168)
        || (v16 = *(_QWORD *)(Scb + 512)) != 0
        && (v13 = (_DWORD *)TxfCurrentWritableVersion(v16, 0, 1), (v36 = v13) != 0LL)
        && ((v17 = *(_QWORD *)(v15 + 512), *(_DWORD *)(v17 + 36))
         || (v13[2] & 4) != 0
         || (*(_DWORD *)(v17 + 24) & 1) != 0) )
      {
        if ( *(_DWORD *)(v34 + 192) )
        {
          _InterlockedOr((volatile signed __int32 *)(v34 + 184), 2u);
          v11 = v37;
          v13 = v36;
        }
      }
      else
      {
        TxfOpenFileProcessing(a1, a3, v34, 0, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, v34, v41, 1);
        v33 = 1;
      }
      if ( v13 )
        TxfDereferenceTxfVscb(v13);
      if ( !*(_DWORD *)(v34 + 192) || v33 )
      {
        if ( (*(_WORD *)(v11 + 12) & 0x4000) != 0
          && qword_1C00872F8
          && (int)_guard_dispatch_icall_fptr() >= 0
          && (unsigned int)(v35 - 1) <= 1 )
        {
          if ( !qword_1C0087308 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 671759LL);
            NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 671759LL);
          }
          v18 = _guard_dispatch_icall_fptr();
          v19 = v18;
          if ( v18 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 671751LL);
            NtfsRaiseStatusInternal(a1, v19, 0, 0, 671751LL);
          }
        }
        NtfsDeleteAttributeRecord(a1, a3, 15, (__int64)v41);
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
          NtfsReportDirNotify(
            a1,
            a4,
            *(_QWORD *)(a3 + 88),
            (unsigned __int16 *)(a5 + 88),
            a6,
            v34 + 248,
            512,
            7,
            0LL,
            0LL);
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
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 671835LL);
            v24 = *(_DWORD *)(v34 + 184);
            if ( (v24 & 0x20000) != 0 )
            {
              v25 = *(_QWORD *)(v34 + 448);
              if ( v25 < v23 )
              {
                v26 = (*(_DWORD *)(v34 + 184) & 0x200) == 0;
                goto LABEL_68;
              }
              if ( *(_QWORD *)(v34 + 40) > v23 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v34 + 272) + 16LL) || v23 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v24 & 0x200) != 0 )
                  {
                    v26 = v25 == v23;
LABEL_68:
                    if ( !v26 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 671835LL);
                  }
                  *(_QWORD *)(v34 + 448) = v23;
                }
                else
                {
                  v27 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v27 < v25 )
                  {
                    if ( (v24 & 0x200) != 0 && v25 != v27 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 671835LL);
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
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 671836LL);
        v28 = *(_DWORD *)(v34 + 184);
        if ( (v28 & 0x20000) != 0 )
        {
          v29 = *(_QWORD *)(v34 + 448);
          if ( v29 < 0 )
          {
            v30 = (*(_DWORD *)(v34 + 184) & 0x200) == 0;
            goto LABEL_77;
          }
          if ( *(__int64 *)(v34 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v34 + 272) + 16LL) || v29 > 0) )
          {
            if ( (v28 & 0x200) != 0 )
            {
              v30 = v29 == 0;
LABEL_77:
              if ( !v30 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 671836LL);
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
      }
    }
    if ( v41[5] )
    {
      LODWORD(v32) = 0;
      v10 = NtfsLookupExternalAttribute(a1, a3, 0x80u, 0LL, 0LL, 0, 0LL, v32, (__int64)v41);
    }
    else
    {
      v10 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, 0, (__int64)v41);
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
