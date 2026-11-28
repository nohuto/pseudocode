/*
 * XREFs of NtfsUpdateStorageReserveAreaTable @ 0x1C00FBBF0
 * Callers:
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00EE570 (NtfsPersistStorageReserveChangesForCommit.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005970 (NtfsFindRollbackStructByType.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsTelemetrySRATState @ 0x1C00FBFC0 (NtfsTelemetrySRATState.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 */

__int64 __fastcall NtfsUpdateStorageReserveAreaTable(__int64 a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rdi
  _QWORD *RollbackStructByType; // rax
  UCHAR *v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rcx
  char v10; // al
  unsigned int v11; // eax
  unsigned int v12; // r12d
  unsigned int v13; // r14d
  unsigned int v14; // edx
  bool v15; // zf
  __int64 v16; // rcx
  int v18; // [rsp+28h] [rbp-E0h]
  int v19; // [rsp+30h] [rbp-D8h]
  size_t v20; // [rsp+38h] [rbp-D0h]
  int v21; // [rsp+40h] [rbp-C8h]
  __int64 v22; // [rsp+58h] [rbp-B0h]
  _QWORD v23[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v24; // [rsp+118h] [rbp+10h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp+18h] BYREF
  void *Source2; // [rsp+128h] [rbp+20h] BYREF

  Source2 = 0LL;
  v24 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  memset(v23, 0, 0x58uLL);
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
    v22 = RollbackStructByType[5];
  else
    v22 = 0LL;
  v7 = *(UCHAR **)(a2 + 9944);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a2 + 9940);
    *(_DWORD *)v7 = RtlComputeCrc32(0, v7 + 6, *((unsigned __int16 *)v7 + 2) - 6);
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
          0x80u,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v23) )
  {
    if ( !v4 )
    {
      NtfsCleanupAttributeContext(v9, v23);
      memset(v23, 0, 0x58uLL);
      LOBYTE(v21) = 1;
      LOWORD(v19) = 0;
      NtfsCreateAttributeWithValue(a1, v5, 128LL, &NtfsStorageReserveAreaTableName, v7, v8, v19, 0LL, v21, v23);
    }
    goto LABEL_35;
  }
  if ( v4 )
  {
    if ( *(_BYTE *)(v23[0] + 8LL) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v5, 7LL, v23);
        if ( v23[5] )
        {
          LODWORD(v20) = 0;
          v10 = NtfsLookupExternalAttribute(
                  a1,
                  v5,
                  0x80u,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v20,
                  (__int64)v23);
        }
        else
        {
          v10 = NtfsLookupInFileRecord(
                  a1,
                  v5,
                  0LL,
                  0x80u,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v23);
        }
      }
      while ( v10 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v5, 7LL, v23);
    }
    goto LABEL_35;
  }
  NtfsMapAttributeValue(a1, v5, (unsigned int)&Source2, (unsigned int)&v24, (__int64)&Bcb, (__int64)v23);
  v11 = v24;
  if ( v8 < v24 )
    v11 = v8;
  v12 = RtlCompareMemory(v7, Source2, v11);
  v13 = v8 - v12;
  v14 = v24;
  if ( v8 == v24 )
  {
    while ( v13 && v7[v13 - 1 + v12] == *((_BYTE *)Source2 + v13 + v12 - 1) )
      --v13;
  }
  if ( v23[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v14 = v24;
    }
  }
  else
  {
    v23[2] = Bcb;
    Bcb = 0LL;
  }
  v15 = v8 == v14;
  if ( v8 != v14 )
  {
LABEL_32:
    LOBYTE(v21) = 0;
    LOBYTE(v20) = 0;
    LOBYTE(v19) = 1;
    LOBYTE(v18) = !v15;
    NtfsChangeAttributeValue(a1, v5, v12, &v7[v12], v13, v18, v19, v20, v21, v23);
LABEL_35:
    NtfsTelemetrySRATState(v22, a2);
    goto LABEL_36;
  }
  if ( v13 )
  {
    v15 = v8 == v14;
    goto LABEL_32;
  }
LABEL_36:
  NtfsReleaseFcbEx(a1, v5, 0);
  NtfsCleanupAttributeContext(v16, v23);
  return 0LL;
}
