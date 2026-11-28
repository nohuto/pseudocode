/*
 * XREFs of NtfsUpdateStorageReserveAreaTable @ 0x1C01303C4
 * Callers:
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C01176C0 (NtfsPersistStorageReserveChangesForCommit.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C00192D0 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsTelemetrySRATState @ 0x1C0130784 (NtfsTelemetrySRATState.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsUpdateStorageReserveAreaTable(__int64 a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rdi
  _QWORD *RollbackStructByType; // rax
  __int64 v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rcx
  char v10; // al
  unsigned int v11; // eax
  unsigned int v12; // r12d
  unsigned int v13; // r14d
  unsigned int v14; // edx
  __int64 v15; // rcx
  size_t Size; // [rsp+38h] [rbp-D0h]
  void *Source2; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-A0h]
  __int64 v21[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+118h] [rbp+10h] BYREF
  BOOL v23; // [rsp+120h] [rbp+18h]
  PVOID Bcb; // [rsp+128h] [rbp+20h] BYREF

  memset(v21, 0, 0x58uLL);
  Bcb = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  v20 = v5;
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
    v19 = RollbackStructByType[5];
  else
    v19 = 0LL;
  v7 = *(_QWORD *)(a2 + 9720);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a2 + 9716);
    *(_DWORD *)v7 = RtlComputeCrc32(0, (PUCHAR)(v7 + 6), *(unsigned __int16 *)(v7 + 4) - 6);
  }
  else
  {
    v7 = 0LL;
    v8 = 0;
    v4 = 1;
  }
  NtfsAcquireExclusiveFcb(a1, v5, 0LL, 0);
  if ( !NtfsLookupInFileRecord(
          a1,
          v5,
          (_DWORD *)(v5 + 8),
          128,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v21) )
  {
    if ( !v4 )
    {
      NtfsCleanupAttributeContext(v9, v21);
      memset(v21, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        v5,
        128,
        (UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
        (char *)v7,
        v8,
        0,
        0LL,
        1,
        (PVOID *)v21);
    }
    goto LABEL_34;
  }
  if ( v4 )
  {
    if ( *(_BYTE *)(v21[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v5, 7, (PVOID *)v21);
        if ( v21[5] )
        {
          LODWORD(Size) = 0;
          v10 = NtfsLookupExternalAttribute(a1, v5, 128, 0LL, 0, 0LL, Size, (__int64)v21);
        }
        else
        {
          v10 = NtfsLookupInFileRecord(
                  a1,
                  v5,
                  0LL,
                  128,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v21);
        }
      }
      while ( v10 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v5, 7, (PVOID *)v21);
    }
    goto LABEL_34;
  }
  NtfsMapAttributeValue(a1, v5, &Source2, &v22, &Bcb, v21);
  v11 = v22;
  if ( v8 < v22 )
    v11 = v8;
  v12 = RtlCompareMemory((const void *)v7, Source2, v11);
  v13 = v8 - v12;
  v14 = v22;
  if ( v8 == v22 )
  {
    while ( v13 && *(_BYTE *)(v13 + v12 - 1 + v7) == *((_BYTE *)Source2 + v13 + v12 - 1) )
      --v13;
  }
  if ( v21[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v14 = v22;
    }
  }
  else
  {
    v21[2] = (__int64)Bcb;
    Bcb = 0LL;
  }
  if ( v8 != v14 || v13 )
  {
    v23 = v8 != v14;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      v5,
      v12,
      (char *)(v7 + v12),
      v13,
      v8 != v14,
      1,
      0,
      0,
      v21);
LABEL_34:
    NtfsTelemetrySRATState(v19, a2);
  }
  NtfsReleaseFcbEx(a1, v5, 0);
  NtfsCleanupAttributeContext(v15, v21);
  return 0LL;
}
