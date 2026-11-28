/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC
 * Callers:
 *     TxfRemoveLink @ 0x1C014C618 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C014FF8C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0150858 (TxfSearchNoRenameList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfCompareNameForTxfLogging @ 0x1C0222A00 (TxfCompareNameForTxfLogging.c)
 */

void __fastcall TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int16 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r12
  const void *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int8 v19; // al
  __int64 v20; // r14
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // ecx
  __int64 v24; // rdx
  __int16 *Scb; // r14
  __int64 v26; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  char i; // [rsp+53h] [rbp-E5h]
  __int64 v29; // [rsp+58h] [rbp-E0h]
  const void *v30[2]; // [rsp+68h] [rbp-D0h] BYREF
  int v31; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+80h] [rbp-B8h]
  __int64 v33; // [rsp+88h] [rbp-B0h]
  __int64 v34; // [rsp+90h] [rbp-A8h]
  __int64 v35[19]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = *(_WORD *)(a3 + 190);
  v9 = *(_QWORD *)(a3 + 96);
  v32 = v9;
  memset(v35, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL), 1u);
    v11 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 320), 1, 0, 0);
    v33 = v11;
    *(_QWORD *)(v11 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL) = 0LL;
    *(_DWORD *)(v11 + 16) |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL));
    goto LABEL_44;
  }
  LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
  if ( (_BYTE)v10 == 2
    || (unsigned __int8)TxfCompareNameForTxfLogging(v10, *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL), a4, a5) )
  {
    v13 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
    for ( i = v13; ; i = v13 )
    {
      if ( !v13 )
        goto LABEL_41;
      v15 = v35[0] + *(unsigned __int16 *)(v35[0] + 20);
      v34 = v15;
      v16 = (const void *)(v15 + 66);
      v30[1] = (const void *)(v15 + 66);
      WORD1(v30[0]) = 2 * *(unsigned __int8 *)(v15 + 64);
      LOWORD(v30[0]) = WORD1(v30[0]);
      v17 = a6;
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
      if ( (_BYTE)v14 == 2 && (*(_BYTE *)(v15 + 65) & 3) == 1 )
      {
        if ( !(unsigned __int8)TxfCompareNameForTxfLogging(v14, *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL), a4, v30) )
          break;
        v16 = (const void *)(v15 + 66);
        v17 = a6;
      }
      if ( (*(_BYTE *)(v15 + 65) & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 192);
        if ( *(_DWORD *)v15 != *(_DWORD *)v18
          || (v19 = *(_BYTE *)(v15 + 64), v19 != *(_BYTE *)(v18 + 64))
          || memcmp(v16, (const void *)(v18 + 66), 2LL * v19) )
        {
          v20 = NtfsCreateFcb(a1, v9, 0LL, *(_QWORD *)v15, 34, &v31);
          v29 = v20;
          if ( !NtfsAcquireExclusiveFcb(a1, v20, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2152)) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              ExAcquirePushLockSharedEx(v9 + 640, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
              ExReleasePushLockEx(v9 + 640, 0LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634352LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634352LL);
            }
            NtfsAcquireExclusiveFcb(a1, v20, 0LL, 1);
          }
          ExAcquirePushLockSharedEx(v9 + 640, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
          ExReleasePushLockEx(v9 + 640, 0LL);
          if ( (*(_DWORD *)(v20 + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v20, 0LL, 0LL);
          v23 = *(_DWORD *)(v20 + 8);
          if ( v23 == 5
            || *(_DWORD *)(*(_QWORD *)(v20 + 312) + 88LL) == v23
            || (v24 = *(_QWORD *)(v20 + 320)) != 0
            && (*(_QWORD *)(v24 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2, v24, v21, v22)) )
          {
            Scb = NtfsCreateScb(a1, v20, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            if ( !Scb[312] )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2152)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634414LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634414LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v29, (__int64)Scb, 0, 0LL, 0LL, (_OWORD *)Scb + 39);
            }
            NtfsCreateLcb(a1, (__int64)Scb, a3, v30, *(_BYTE *)(v15 + 65), 0LL);
            NtfsCleanupAttributeContext(v26, v35);
            memset(v35, 0, 0x58uLL);
            NtfsReleaseFcbEx(a1, v29, 0);
            if ( !i )
            {
LABEL_41:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2634468LL);
              ExRaiseStatus(-1073741566);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, (_DWORD)Scb, a3, (unsigned int)v30, 1);
            break;
          }
          NtfsReleaseFcbEx(a1, v20, 0);
        }
      }
      if ( v35[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v35);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
      }
    }
  }
LABEL_44:
  NtfsCleanupAttributeContext(v12, v35);
}
