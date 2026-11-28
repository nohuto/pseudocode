/*
 * XREFs of NtOfsDeleteIndex @ 0x1C0256AF0
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C016D368 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 */

void __fastcall NtOfsDeleteIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // ebx
  char v9; // al
  __int64 v10; // rcx
  size_t Size; // [rsp+38h] [rbp-B0h]
  __int64 v12[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v12, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  memset(v12, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         a1,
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
    NtfsCreateInternalAttributeStream(a1, a3, 1, 0, 0LL, 0LL);
    NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
  }
  NtfsCleanupAttributeContext(v6, v12);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v12, 0, 0x58uLL);
    v9 = NtfsLookupInFileRecord(
           a1,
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
      NtfsDeleteAttributeRecord(a1, a2, 7, (PVOID *)v12);
      if ( v12[5] )
      {
        LODWORD(Size) = 0;
        v9 = NtfsLookupExternalAttribute(
               a1,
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
        v9 = NtfsLookupInFileRecord(a1, a2, 0LL, i, (PCUNICODE_STRING)(a3 + 248), 0LL, 1, 0LL, 0, (__int64)v12);
      }
    }
    NtfsCleanupAttributeContext(v10, v12);
  }
  *(_DWORD *)(a3 + 496) |= 0x40u;
  NtfsCleanupAttributeContext(v7, v12);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
}
