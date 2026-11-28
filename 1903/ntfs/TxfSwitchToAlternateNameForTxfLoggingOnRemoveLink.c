/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C00D25C8
 * Callers:
 *     TxfRemoveLink @ 0x1C00D20C8 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfCompareNameForTxfLogging @ 0x1C00B06FC (TxfCompareNameForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C00D342C (TxfSearchNoRenameList.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C00D8B40 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 */

void __fastcall TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  __int16 v8; // r15
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r15
  const void *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 Fcb; // r14
  int v20; // ecx
  __int64 v21; // rdx
  __int64 Scb; // rax
  int v23; // r14d
  __int64 v24; // r12
  __int64 v25; // rcx
  unsigned __int8 v26; // al
  size_t Size; // [rsp+38h] [rbp-100h]
  char i; // [rsp+53h] [rbp-E5h]
  __int64 v29; // [rsp+58h] [rbp-E0h]
  __int64 v30; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-D0h]
  __int64 v32; // [rsp+70h] [rbp-C8h]
  _BYTE v33[8]; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+80h] [rbp-B8h]
  __int64 v35; // [rsp+88h] [rbp-B0h]
  __int64 v36; // [rsp+90h] [rbp-A8h]
  __int64 v37[19]; // [rsp+A0h] [rbp-98h] BYREF

  v32 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v8 = *(_WORD *)(a3 + 190);
  v9 = *(_QWORD *)(a3 + 96);
  v34 = v9;
  memset(v37, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL), 1u);
    v11 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 320), 1, 0, 0);
    v35 = v11;
    *(_QWORD *)(v11 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL) = 0LL;
    *(_DWORD *)(v11 + 16) |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL));
    goto LABEL_46;
  }
  LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
  if ( (_BYTE)v10 == 2
    || TxfCompareNameForTxfLogging(v10, *(unsigned __int16 **)(*(_QWORD *)(a3 + 320) + 152LL), a4, a5) )
  {
    v13 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v37);
    for ( i = v13; ; i = v13 )
    {
      if ( !v13 )
        goto LABEL_43;
      v15 = v37[0] + *(unsigned __int16 *)(v37[0] + 20);
      v36 = v15;
      v16 = (const void *)(v15 + 66);
      v31 = v15 + 66;
      WORD1(v30) = 2 * *(unsigned __int8 *)(v15 + 64);
      LOWORD(v30) = WORD1(v30);
      v17 = a6;
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
      if ( (_BYTE)v14 == 2 && (*(_BYTE *)(v15 + 65) & 3) == 1 )
      {
        if ( !TxfCompareNameForTxfLogging(
                v14,
                *(unsigned __int16 **)(*(_QWORD *)(a3 + 320) + 152LL),
                a4,
                (unsigned __int16 *)&v30) )
          break;
        v16 = (const void *)(v15 + 66);
        v17 = a6;
      }
      if ( (*(_BYTE *)(v15 + 65) & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 192);
        if ( *(_DWORD *)v15 != *(_DWORD *)v18
          || (v26 = *(_BYTE *)(v15 + 64), v26 != *(_BYTE *)(v18 + 64))
          || memcmp(v16, (const void *)(v18 + 66), 2LL * v26) )
        {
          Fcb = NtfsCreateFcb(a1, v9, 0, *(_QWORD *)v15, 34, (__int64)v33);
          v29 = Fcb;
          if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              ExAcquirePushLockSharedEx(v9 + 648, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
              ExReleasePushLockEx(v9 + 648, 0LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634334LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634334LL);
            }
            NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
          }
          ExAcquirePushLockSharedEx(v9 + 648, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
          ExReleasePushLockEx(v9 + 648, 0LL);
          if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
          v20 = *(_DWORD *)(Fcb + 8);
          if ( v20 == 5
            || *(_DWORD *)(*(_QWORD *)(Fcb + 312) + 88LL) == v20
            || (v21 = *(_QWORD *)(Fcb + 320)) != 0
            && (*(_QWORD *)(v21 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)) )
          {
            Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v23 = Scb;
            v32 = Scb;
            v24 = Scb + 624;
            if ( !*(_WORD *)(Scb + 624) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634396LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634396LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v29, v23, 0, 0LL, 0LL, v24);
            }
            NtfsCreateLcb(a1, v23, a3, (unsigned int)&v30, *(_BYTE *)(v15 + 65), 0LL);
            NtfsCleanupAttributeContext(v25, v37);
            memset(v37, 0, 0x58uLL);
            NtfsReleaseFcbEx(a1, v29, 0);
            if ( !i )
            {
LABEL_43:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2634450LL);
              ExRaiseStatus(-1073741566);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, v23, a3, (unsigned int)&v30, 1);
            break;
          }
          NtfsReleaseFcbEx(a1, Fcb, 0);
        }
      }
      if ( v37[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a3, 48, 0LL, 0, 0LL, Size, (__int64)v37);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v37);
      }
    }
  }
LABEL_46:
  NtfsCleanupAttributeContext(v12, v37);
}
