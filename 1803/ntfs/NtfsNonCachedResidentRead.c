/*
 * XREFs of NtfsNonCachedResidentRead @ 0x1C0015724
 * Callers:
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C003FE44 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003FEC0 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsNonCachedResidentRead(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, size_t Size)
{
  __int64 v8; // r13
  char v9; // r14
  __int64 v10; // r15
  __int64 v11; // r10
  PVOID v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD v17[12]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-88h] BYREF
  int v19; // [rsp+C8h] [rbp-80h]
  __int64 v20; // [rsp+E0h] [rbp-68h]
  __int64 v21; // [rsp+E8h] [rbp-60h]

  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  memset(v17, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 168),
                           (PCUNICODE_STRING)(a3 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (unsigned int)v17)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1837777, 0, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9001C0AD1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1837777LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1837777LL);
  }
  v10 = v17[0] + *(unsigned __int16 *)(v17[0] + 20LL);
  v11 = *(_QWORD *)(a2 + 8);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v12 = *(PVOID *)(v11 + 24);
    else
      v12 = MmMapLockedPagesSpecifyCache(
              (PMDL)v11,
              0,
              MmCached,
              0LL,
              0,
              ((*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
  }
  else
  {
    v12 = *(PVOID *)(a2 + 112);
  }
  if ( !v12 )
  {
    v18 = 0LL;
    v19 = 64;
    v20 = 0LL;
    v21 = 0x2000LL;
    v12 = (PVOID)NtfsReservedMapBuffer(v8 + 5128, *(_QWORD *)(a2 + 8), &v18, 0LL, Size);
    v9 = 1;
  }
  v13 = (unsigned int)Size + a4;
  if ( v13 > *(_QWORD *)(a3 + 32) || v13 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1837817, 0, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x92001C0AF9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1837817LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1837817LL);
  }
  memmove(v12, (const void *)(v10 + a4), (unsigned int)Size);
  *(_QWORD *)(a2 + 56) = (unsigned int)Size;
  if ( v9 )
    NtfsReservedUnmapBuffer(v8 + 5128, &v18);
  return NtfsCleanupAttributeContext(v14, v17);
}
