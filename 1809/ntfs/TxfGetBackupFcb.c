/*
 * XREFs of TxfGetBackupFcb @ 0x1C02243FC
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     TxfChangeReparsePoint @ 0x1C022222C (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C022393C (TxfDeleteReparsePoint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 */

__int64 __fastcall TxfGetBackupFcb(_QWORD *a1, __int64 a2, __int64 a3, int a4, int a5, UNICODE_STRING *a6)
{
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rbx
  char v12; // r14
  int v13; // edi
  char v14; // r15
  __int64 v15; // r14
  unsigned int i; // eax
  __int64 v17; // rdx
  char v19; // [rsp+50h] [rbp-A8h]
  __int64 v20; // [rsp+58h] [rbp-A0h]
  UNICODE_STRING v21; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v22[12]; // [rsp+80h] [rbp-78h] BYREF

  v9 = a1;
  v19 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL);
  if ( !v10 || (v11 = *(_QWORD *)(v10 + 8)) == 0 )
  {
    TxfCreateBackupFile(a1, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL);
    goto LABEL_21;
  }
  v12 = 0;
  v20 = v11;
  if ( a6 )
    v21 = *a6;
  else
    *(_DWORD *)&v21.Length = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(v11 + 120) == *(_QWORD *)(a3 + 120) )
    {
      if ( v19 )
        NtfsCleanupAttributeContext((__int64)a1, v22);
      memset(v22, 0, 0x58uLL);
      v19 = 1;
      if ( !NtfsLookupInFileRecord((__int64)v9, v11, (_DWORD *)(v11 + 8), a5, &v21, 0LL, 0, 0LL, 0, (__int64)v22)
        || !v21.Length && *(_DWORD *)v22[0] == 128 && !*(_BYTE *)(v22[0] + 8LL) && !*(_DWORD *)(v22[0] + 16LL) )
      {
        break;
      }
    }
    a1 = *(_QWORD **)(*(_QWORD *)(v11 + 320) + 48LL);
    v11 = a1[1];
    v20 = v11;
    if ( !v11 )
      goto LABEL_16;
  }
  v12 = 1;
LABEL_16:
  if ( v19 )
    NtfsCleanupAttributeContext((__int64)a1, v22);
  if ( !v12 )
  {
    TxfCreateBackupFile(v9, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL)
                                + 48LL)
                    + 8LL);
LABEL_21:
    v20 = v11;
  }
  if ( a4 )
  {
    v13 = 0;
    v14 = 0;
    v15 = v11 + 104;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      v14 = 1;
      v11 = v20;
      while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v15 + 64LL)) )
      {
        NtfsReleaseFcbEx((__int64)v9, v20, 0);
        ++v13;
      }
    }
    NtfsAcquirePagingResourceExclusive((__int64)v9, v11, 1u);
    for ( i = 0; i < 2; ++i )
    {
      v17 = v9[i + 5];
      if ( !v17 || v17 == v11 )
      {
        v9[i + 5] = v11;
        break;
      }
    }
    while ( v13 )
    {
      NtfsAcquireExclusiveFcb((__int64)v9, v11, 0LL, 0);
      --v13;
    }
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
      v11 = v20;
    }
  }
  NtfsAcquireExclusiveFcb((__int64)v9, v11, 0LL, 0);
  return v11;
}
