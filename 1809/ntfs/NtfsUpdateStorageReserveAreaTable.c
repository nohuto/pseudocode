/*
 * XREFs of NtfsUpdateStorageReserveAreaTable @ 0x1C021E910
 * Callers:
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00D4280 (NtfsPersistStorageReserveChangesForCommit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 */

__int64 __fastcall NtfsUpdateStorageReserveAreaTable(_QWORD *a1, __int64 a2)
{
  char v4; // bl
  __int64 v5; // rsi
  UCHAR *v6; // rdi
  unsigned int v7; // r15d
  __int64 v8; // rcx
  char v9; // al
  unsigned int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // ebx
  unsigned int v13; // edx
  size_t Size; // [rsp+38h] [rbp-C0h]
  void *Source2; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v17[19]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v18; // [rsp+108h] [rbp+10h] BYREF
  BOOL v19; // [rsp+110h] [rbp+18h]
  PVOID Bcb; // [rsp+118h] [rbp+20h] BYREF

  Bcb = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  memset(v17, 0, 0x58uLL);
  v6 = *(UCHAR **)(a2 + 9504);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a2 + 9500);
    *(_DWORD *)v6 = RtlComputeCrc32(0, v6 + 6, *((unsigned __int16 *)v6 + 2) - 6);
  }
  else
  {
    v6 = 0LL;
    v7 = 0;
    v4 = 1;
  }
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         v5,
         (_DWORD *)(v5 + 8),
         128,
         (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
         0LL,
         0,
         0LL,
         0,
         (__int64)v17) )
  {
    if ( v4 )
    {
      if ( *(_BYTE *)(v17[0] + 8) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, v5, 7, (int **)v17);
          if ( v17[5] )
          {
            LODWORD(Size) = 0;
            v9 = NtfsLookupExternalAttribute(
                   (__int64)a1,
                   v5,
                   0x80u,
                   (const UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
                   0LL,
                   0,
                   0LL,
                   Size,
                   (__int64)v17);
          }
          else
          {
            v9 = NtfsLookupInFileRecord(
                   (__int64)a1,
                   v5,
                   0LL,
                   128,
                   (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v17);
          }
        }
        while ( v9 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v5, 7, (int **)v17);
      }
    }
    else
    {
      NtfsMapAttributeValue((__int64)a1, v5, &Source2, &v18, &Bcb, (int **)v17);
      v10 = v18;
      if ( v7 < v18 )
        v10 = v7;
      v11 = RtlCompareMemory(v6, Source2, v10);
      v12 = v7 - v11;
      v13 = v18;
      if ( v7 == v18 )
      {
        while ( v12 )
        {
          v8 = v12 + v11 - 1;
          if ( v6[v8] != *((_BYTE *)Source2 + v8) )
            break;
          --v12;
        }
      }
      if ( v17[2] )
      {
        v8 = (__int64)Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
          v13 = v18;
        }
      }
      else
      {
        v17[2] = (__int64)Bcb;
        Bcb = 0LL;
      }
      if ( v7 != v13 || v12 )
      {
        v19 = v7 != v13;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          (__int64)a1,
          v5,
          v11,
          (char *)&v6[v11],
          v12,
          v7 != v13,
          1,
          0,
          0,
          v17);
      }
    }
  }
  else if ( !v4 )
  {
    NtfsCleanupAttributeContext(v8, v17);
    memset(v17, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      v5,
      128,
      (UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
      (char *)v6,
      v7,
      0,
      0LL,
      1,
      (PVOID *)v17);
  }
  NtfsCleanupAttributeContext(v8, v17);
  return 0LL;
}
