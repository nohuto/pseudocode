/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C
 * Callers:
 *     TxfRemoveLink @ 0x1C0120FB8 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01247F0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0125014 (TxfSearchNoRenameList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfCompareNameForTxfLogging @ 0x1C01FA7D8 (TxfCompareNameForTxfLogging.c)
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
  int v21; // ecx
  __int64 v22; // rdx
  __int16 *Scb; // r14
  __int64 v24; // r8
  __int64 v25; // rcx
  size_t v26; // [rsp+38h] [rbp-100h]
  char i; // [rsp+53h] [rbp-E5h]
  __int64 v28; // [rsp+58h] [rbp-E0h]
  const void *v29[2]; // [rsp+68h] [rbp-D0h] BYREF
  int v30; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+80h] [rbp-B8h]
  __int64 v32; // [rsp+88h] [rbp-B0h]
  __int64 v33; // [rsp+90h] [rbp-A8h]
  _QWORD v34[19]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = *(_WORD *)(a3 + 174);
  v9 = *(_QWORD *)(a3 + 88);
  v31 = v9;
  memset(v34, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 128LL), 1u);
    v11 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 304), 1, 0, 0);
    v32 = v11;
    *(_QWORD *)(v11 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 304) + 144LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 304) + 144LL) = 0LL;
    *(_DWORD *)(v11 + 16) |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 128LL));
    goto LABEL_44;
  }
  LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
  if ( (_BYTE)v10 == 2
    || (unsigned __int8)TxfCompareNameForTxfLogging(v10, *(_QWORD *)(*(_QWORD *)(a3 + 304) + 144LL), a4, a5) )
  {
    v13 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v34);
    for ( i = v13; ; i = v13 )
    {
      if ( !v13 )
        goto LABEL_41;
      v15 = v34[0] + *(unsigned __int16 *)(v34[0] + 20LL);
      v33 = v15;
      v16 = (const void *)(v15 + 66);
      v29[1] = (const void *)(v15 + 66);
      WORD1(v29[0]) = 2 * *(unsigned __int8 *)(v15 + 64);
      LOWORD(v29[0]) = WORD1(v29[0]);
      v17 = a6;
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
      if ( (_BYTE)v14 == 2 && (*(_BYTE *)(v15 + 65) & 3) == 1 )
      {
        if ( !(unsigned __int8)TxfCompareNameForTxfLogging(v14, *(_QWORD *)(*(_QWORD *)(a3 + 304) + 144LL), a4, v29) )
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
          v20 = NtfsCreateFcb(a1, v9, 0LL, *(_QWORD *)v15, 34, &v30);
          v28 = v20;
          if ( !NtfsAcquireExclusiveFcb(a1, v20, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2152)) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              ExAcquirePushLockSharedEx(v9 + 640, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
              ExReleasePushLockEx(v9 + 640, 0LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634336LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634336LL);
            }
            NtfsAcquireExclusiveFcb(a1, v20, 0LL, 1);
          }
          ExAcquirePushLockSharedEx(v9 + 640, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
          ExReleasePushLockEx(v9 + 640, 0LL);
          if ( (*(_DWORD *)(v20 + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v20, 0LL, 0LL);
          v21 = *(_DWORD *)(v20 + 8);
          if ( v21 == 5
            || *(_DWORD *)(*(_QWORD *)(v20 + 288) + 88LL) == v21
            || (v22 = *(_QWORD *)(v20 + 304)) != 0
            && (*(_QWORD *)(v22 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)) )
          {
            Scb = NtfsCreateScb(a1, v20, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            if ( !Scb[312] )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2152)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634398LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634398LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v28, v24, 0, 0LL, 0LL, (_OWORD *)Scb + 39);
            }
            NtfsCreateLcb(a1, (__int64)Scb, a3, v29, *(_BYTE *)(v15 + 65), 0LL);
            NtfsCleanupAttributeContext(v25, v34);
            memset(v34, 0, 0x58uLL);
            NtfsReleaseFcbEx(a1, v28, 0);
            if ( !i )
            {
LABEL_41:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2634452LL);
              ExRaiseStatus(-1073741566);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, (_DWORD)Scb, a3, (unsigned int)v29, 1);
            break;
          }
          NtfsReleaseFcbEx(a1, v20, 0);
        }
      }
      if ( v34[5] )
      {
        LODWORD(v26) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v26, (__int64)v34);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v34);
      }
    }
  }
LABEL_44:
  NtfsCleanupAttributeContext(v12, v34);
}
