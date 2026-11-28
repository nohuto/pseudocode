/*
 * XREFs of NtfsCleanAttributeList @ 0x1C0198268
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C0198640 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003AF94 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // r14
  _BYTE *v15; // r9
  size_t v16; // r8
  unsigned __int64 v17; // r10
  char v18; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v19; // [rsp+58h] [rbp-A0h]
  _QWORD v20[12]; // [rsp+80h] [rbp-78h] BYREF

  v18 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    memset(v20, 0, 0x58uLL);
    v18 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225000, (_DWORD)a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D00036EE8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225000LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225000LL);
    }
    v8 = v20[8];
    v10 = v20[8];
    v11 = v20[7];
  }
  else
  {
    v8 = a3 + *(unsigned int *)(a3 + 4);
    v9 = *(unsigned __int16 *)(a3 + 20);
    v10 = a3 + v9 + *(unsigned int *)(a3 + 16);
    v11 = v9 + a3;
  }
  v19 = v10;
  if ( v11 >= v10 || v10 > v8 || *(_DWORD *)v11 != 16 || v11 + *(unsigned __int16 *)(v11 + 4) >= v10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225026, (_DWORD)a4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00036F02LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225026LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225026LL);
  }
  _mm_lfence();
  v12 = *(unsigned __int16 *)(v11 + 4) + v11;
  do
  {
    v13 = *(_WORD *)(v12 + 4);
    if ( !v13 || (v14 = v12 + v13, v14 > v19) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225045, (_DWORD)a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00036F15LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225045LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225045LL);
    }
    v15 = (_BYTE *)(*(unsigned __int8 *)(v12 + 7) + v12 + 2LL * *(unsigned __int8 *)(v12 + 6));
    if ( (unsigned __int64)v15 > v14 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225061, (_DWORD)v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x19000036F25LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 225061LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225061LL);
    }
    if ( !NtfsIsZeroMemory(v15, (unsigned int)(v14 - (_DWORD)v15)) )
    {
      memset(a4, 0, v16);
      *a4 = 1;
      v17 = v14;
    }
    v12 = v14;
  }
  while ( v17 < v19 );
  if ( v18 )
    NtfsCleanupAttributeContext(v14, v20);
}
