/*
 * XREFs of NtfsUpdateStorageReserveAreaTable @ 0x1C0112924
 * Callers:
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA574 (NtfsPersistStorageReserveChanges.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005960 (NtfsFindRollbackStructByType.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsTelemetrySRATState @ 0x1C0112CF4 (NtfsTelemetrySRATState.c)
 *     NtfsMapAttributeValue @ 0x1C011554C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 */

__int64 __fastcall NtfsUpdateStorageReserveAreaTable(__int64 a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rdi
  _QWORD *RollbackStructByType; // rax
  UCHAR *v7; // rsi
  int v8; // r15d
  __int64 v9; // rcx
  char v10; // al
  unsigned int v11; // r12d
  int v12; // r14d
  bool v13; // zf
  __int64 v14; // rcx
  int v16; // [rsp+28h] [rbp-E0h]
  int v17; // [rsp+30h] [rbp-D8h]
  size_t v18; // [rsp+38h] [rbp-D0h]
  int v19; // [rsp+40h] [rbp-C8h]
  __int64 v20; // [rsp+58h] [rbp-B0h]
  _QWORD v21[19]; // [rsp+70h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp+18h] BYREF
  void *Source2; // [rsp+128h] [rbp+20h]

  Source2 = 0LL;
  Bcb = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  memset(v21, 0, 0x58uLL);
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
    v20 = RollbackStructByType[5];
  else
    v20 = 0LL;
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
          (__int64)v21) )
  {
    if ( !v4 )
    {
      NtfsCleanupAttributeContext(v9, v21);
      memset(v21, 0, 0x58uLL);
      LOBYTE(v19) = 1;
      LOWORD(v17) = 0;
      NtfsCreateAttributeWithValue(a1, v5, 128LL, &NtfsStorageReserveAreaTableName, v7, v8, v17, 0LL, v19, v21);
    }
    goto LABEL_33;
  }
  if ( v4 )
  {
    if ( *(_BYTE *)(v21[0] + 8LL) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v21);
        if ( v21[5] )
        {
          LODWORD(v18) = 0;
          v10 = NtfsLookupExternalAttribute(
                  a1,
                  v5,
                  0x80u,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v18,
                  (__int64)v21);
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
                  (__int64)v21);
        }
      }
      while ( v10 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v21);
    }
    goto LABEL_33;
  }
  NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v21);
  v11 = RtlCompareMemory(v7, Source2, 0LL);
  v12 = v8 - v11;
  if ( !v8 )
  {
    while ( v12 && v7[v12 - 1 + v11] == *((_BYTE *)Source2 + v12 + v11 - 1) )
      --v12;
  }
  if ( v21[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    v21[2] = Bcb;
    Bcb = 0LL;
  }
  v13 = v8 == 0;
  if ( v8 )
  {
LABEL_30:
    LOBYTE(v19) = 0;
    LOBYTE(v18) = 0;
    LOBYTE(v17) = 1;
    LOBYTE(v16) = !v13;
    NtfsChangeAttributeValue(a1, v5, v11, &v7[v11], v12, v16, v17, v18, v19, v21);
LABEL_33:
    NtfsTelemetrySRATState(v20, a2);
    goto LABEL_34;
  }
  if ( v12 )
  {
    v13 = v8 == 0;
    goto LABEL_30;
  }
LABEL_34:
  NtfsReleaseFcbEx(a1, v5, 0);
  NtfsCleanupAttributeContext(v14, v21);
  return 0LL;
}
