/*
 * XREFs of NtOfsDeleteIndex @ 0x1C024B6F0
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C016BE58 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 */

void __fastcall NtOfsDeleteIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // esi
  char v9; // al
  __int64 v10; // rcx
  size_t Size; // [rsp+38h] [rbp-B0h]
  __int64 v12[12]; // [rsp+60h] [rbp-88h] BYREF

  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  memset(v12, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         a2,
         (_DWORD *)(a2 + 8),
         160,
         (PCUNICODE_STRING)(a3 + 248),
         0LL,
         0,
         0LL,
         0,
         (__int64)v12) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, a3, 1, 0, 0LL, 0LL);
    NtfsDeleteAllocation((__int64)a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
  }
  NtfsCleanupAttributeContext(v6, v12);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v12, 0, 0x58uLL);
    v9 = NtfsLookupInFileRecord(
           (__int64)a1,
           a2,
           (_DWORD *)(a2 + 8),
           i,
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           1,
           0LL,
           0,
           (__int64)v12);
    while ( v9 )
    {
      NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v12);
      if ( v12[5] )
      {
        LODWORD(Size) = 0;
        v9 = NtfsLookupExternalAttribute(
               (__int64)a1,
               a2,
               i,
               (const UNICODE_STRING *)(a3 + 248),
               0LL,
               1u,
               0LL,
               Size,
               (__int64)v12);
      }
      else
      {
        v9 = NtfsLookupInFileRecord((__int64)a1, a2, 0LL, i, (PCUNICODE_STRING)(a3 + 248), 0LL, 1, 0LL, 0, (__int64)v12);
      }
    }
    NtfsCleanupAttributeContext(v10, v12);
  }
  *(_DWORD *)(a3 + 496) |= 0x40u;
  NtfsCleanupAttributeContext(v7, v12);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 168), 0);
}
