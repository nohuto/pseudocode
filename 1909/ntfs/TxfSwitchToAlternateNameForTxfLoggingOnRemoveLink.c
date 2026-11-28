/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01101D8
 * Callers:
 *     TxfRemoveLink @ 0x1C010FCD8 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfCompareNameForTxfLogging @ 0x1C00B1654 (TxfCompareNameForTxfLogging.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C010E978 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C010EEF8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfSearchNoRenameList @ 0x1C010F81C (TxfSearchNoRenameList.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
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
  _DWORD *v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r15
  const void *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r14
  int v20; // ecx
  __int64 v21; // rdx
  __int64 Scb; // r14
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  size_t Size; // [rsp+38h] [rbp-100h]
  char i; // [rsp+53h] [rbp-E5h]
  __int64 v27; // [rsp+58h] [rbp-E0h]
  __int64 v28; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-D0h]
  __int64 v30; // [rsp+70h] [rbp-C8h]
  int v31; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+80h] [rbp-B8h]
  _DWORD *v33; // [rsp+88h] [rbp-B0h]
  __int64 v34; // [rsp+90h] [rbp-A8h]
  __int64 v35[19]; // [rsp+A0h] [rbp-98h] BYREF

  v30 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v8 = *(_WORD *)(a3 + 190);
  v9 = *(_QWORD *)(a3 + 96);
  v32 = v9;
  memset(v35, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL), 1u);
    v11 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 320), 1, 0, 0);
    v33 = v11;
    *((_QWORD *)v11 + 4) = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL) = 0LL;
    v11[4] |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL));
    goto LABEL_46;
  }
  LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
  if ( (_BYTE)v10 == 2
    || TxfCompareNameForTxfLogging(v10, *(unsigned __int16 **)(*(_QWORD *)(a3 + 320) + 152LL), a4, a5) )
  {
    v13 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
    for ( i = v13; ; i = v13 )
    {
      if ( !v13 )
        goto LABEL_43;
      v15 = v35[0] + *(unsigned __int16 *)(v35[0] + 20);
      v34 = v15;
      v16 = (const void *)(v15 + 66);
      v29 = v15 + 66;
      WORD1(v28) = 2 * *(unsigned __int8 *)(v15 + 64);
      LOWORD(v28) = WORD1(v28);
      v17 = a6;
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
      if ( (_BYTE)v14 == 2 && (*(_BYTE *)(v15 + 65) & 3) == 1 )
      {
        if ( !TxfCompareNameForTxfLogging(
                v14,
                *(unsigned __int16 **)(*(_QWORD *)(a3 + 320) + 152LL),
                a4,
                (unsigned __int16 *)&v28) )
          break;
        v16 = (const void *)(v15 + 66);
        v17 = a6;
      }
      if ( (*(_BYTE *)(v15 + 65) & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 192);
        if ( *(_DWORD *)v15 != *(_DWORD *)v18
          || (v24 = *(_BYTE *)(v15 + 64), v24 != *(_BYTE *)(v18 + 64))
          || memcmp(v16, (const void *)(v18 + 66), 2LL * v24) )
        {
          v19 = NtfsCreateFcb(a1, v9, 0LL, *(_QWORD *)v15, 34, &v31);
          v27 = v19;
          if ( !NtfsAcquireExclusiveFcb(a1, v19, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              ExAcquirePushLockSharedEx(v9 + 648, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
              ExReleasePushLockEx(v9 + 648, 0LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634345LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634345LL);
            }
            NtfsAcquireExclusiveFcb(a1, v19, 0LL, 1);
          }
          ExAcquirePushLockSharedEx(v9 + 648, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
          ExReleasePushLockEx(v9 + 648, 0LL);
          if ( (*(_DWORD *)(v19 + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v19, 0LL, 0LL);
          v20 = *(_DWORD *)(v19 + 8);
          if ( v20 == 5
            || *(_DWORD *)(*(_QWORD *)(v19 + 312) + 88LL) == v20
            || (v21 = *(_QWORD *)(v19 + 320)) != 0 && (*(_QWORD *)(v21 + 24) == a2 || TxfSearchNoRenameList(a2, v21)) )
          {
            Scb = NtfsCreateScb(a1, v19, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v30 = Scb;
            if ( !*(_WORD *)(Scb + 624) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634407LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634407LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v27, Scb, 0, 0LL, 0LL, (_OWORD *)(Scb + 624));
            }
            NtfsCreateLcb(a1, Scb, a3, (unsigned int)&v28, *(_BYTE *)(v15 + 65), 0LL);
            NtfsCleanupAttributeContext(v23, v35);
            memset(v35, 0, 0x58uLL);
            NtfsReleaseFcbEx(a1, v27, 0);
            if ( !i )
            {
LABEL_43:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2634461LL);
              ExRaiseStatus(-1073741566);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, Scb, a3, (unsigned __int16 *)&v28, 1);
            break;
          }
          NtfsReleaseFcbEx(a1, v19, 0);
        }
      }
      if ( v35[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a3, 48, 0LL, 0, 0LL, Size, (__int64)v35);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
      }
    }
  }
LABEL_46:
  NtfsCleanupAttributeContext(v12, v35);
}
