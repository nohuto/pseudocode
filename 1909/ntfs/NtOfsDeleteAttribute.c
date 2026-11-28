/*
 * XREFs of NtOfsDeleteAttribute @ 0x1C02559A8
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C0045E7C (NtfsClearDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x1C025D71C (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 */

void __fastcall NtOfsDeleteAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  PVOID v8[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v8, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( *(_DWORD *)(a3 + 240) == 256 )
  {
    if ( NtfsLookupInFileRecord(
           a1,
           a2,
           (_DWORD *)(a2 + 8),
           256,
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           0,
           0LL,
           0,
           (__int64)v8)
      && *((_BYTE *)v8[0] + 8) )
    {
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
    }
    NtfsCleanupAttributeContext(v6, v8);
    memset(v8, 0, 0x58uLL);
    NtfsLookupInFileRecord(
      a1,
      a2,
      (_DWORD *)(a2 + 8),
      *(_DWORD *)(a3 + 240),
      (PCUNICODE_STRING)(a3 + 248),
      0LL,
      1,
      0LL,
      0,
      (__int64)v8);
    NtfsDeleteAttributeRecord(a1, a2, 7, v8);
    *(_DWORD *)(a3 + 496) |= 0x40u;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  NtfsCleanupAttributeContext(v7, v8);
}
