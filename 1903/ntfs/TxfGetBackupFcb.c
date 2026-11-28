/*
 * XREFs of TxfGetBackupFcb @ 0x1C022F4FC
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C00516D0 (TxfOverwriteAttribute.c)
 *     TxfChangeReparsePoint @ 0x1C022D3FC (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C022EA3C (TxfDeleteReparsePoint.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 */

__int64 __fastcall TxfGetBackupFcb(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, UNICODE_STRING *a6)
{
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  char v13; // r14
  int v14; // edi
  char v15; // r15
  __int64 v16; // r14
  unsigned int i; // eax
  __int64 v18; // rdx
  char v20; // [rsp+50h] [rbp-A8h]
  __int64 v21; // [rsp+58h] [rbp-A0h]
  unsigned __int128 v22; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v23[12]; // [rsp+80h] [rbp-78h] BYREF

  v22 = 0uLL;
  memset(v23, 0, 0x58uLL);
  v20 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL);
  if ( !v11 || (v12 = *(_QWORD *)(v11 + 8)) == 0 )
  {
    TxfCreateBackupFile(a1, a2, a3);
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL);
    goto LABEL_21;
  }
  v13 = 0;
  v21 = v12;
  if ( a6 )
    v22 = (unsigned __int128)*a6;
  else
    LODWORD(v22) = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(v12 + 120) == *(_QWORD *)(a3 + 120) )
    {
      if ( v20 )
        NtfsCleanupAttributeContext(v10, v23);
      memset(v23, 0, 0x58uLL);
      v20 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              v12,
              (_DWORD *)(v12 + 8),
              a5,
              (PCUNICODE_STRING)&v22,
              0LL,
              0,
              0LL,
              0,
              (__int64)v23)
        || !(_WORD)v22 && *(_DWORD *)v23[0] == 128 && !*(_BYTE *)(v23[0] + 8LL) && !*(_DWORD *)(v23[0] + 16LL) )
      {
        break;
      }
    }
    v10 = *(_QWORD *)(*(_QWORD *)(v12 + 320) + 48LL);
    v12 = *(_QWORD *)(v10 + 8);
    v21 = v12;
    if ( !v12 )
      goto LABEL_16;
  }
  v13 = 1;
LABEL_16:
  if ( v20 )
    NtfsCleanupAttributeContext(v10, v23);
  if ( !v13 )
  {
    TxfCreateBackupFile(a1, a2, a3);
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL)
                                + 48LL)
                    + 8LL);
LABEL_21:
    v21 = v12;
  }
  if ( a4 )
  {
    v14 = 0;
    v15 = 0;
    v16 = v12 + 104;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
      v15 = 1;
      v12 = v21;
      while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v16 + 64LL)) )
      {
        NtfsReleaseFcbEx(a1, v21, 0);
        ++v14;
      }
    }
    NtfsAcquirePagingResourceExclusive(a1, v12, 1u);
    for ( i = 0; i < 2; ++i )
    {
      v18 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v18 || v18 == v12 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v12;
        break;
      }
    }
    while ( v14 )
    {
      NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
      --v14;
    }
    if ( v15 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
      v12 = v21;
    }
  }
  NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
  return v12;
}
