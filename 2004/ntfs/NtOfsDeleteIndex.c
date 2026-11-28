/*
 * XREFs of NtOfsDeleteIndex @ 0x1C0281434
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C019B08C (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtOfsDeleteIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // ebx
  char v9; // al
  __int64 v10; // rcx
  size_t v11; // [rsp+38h] [rbp-B0h]
  _QWORD v12[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v12, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  if ( NtfsLookupInFileRecord(
         a1,
         a2,
         (_DWORD *)(a2 + 8),
         0xA0u,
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
      NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v12);
      if ( v12[5] )
      {
        LODWORD(v11) = 0;
        v9 = NtfsLookupExternalAttribute(a1, a2, i, (PCUNICODE_STRING)(a3 + 248), 0LL, 1, 0LL, v11, (__int64)v12);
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
