/*
 * XREFs of NtfsCleanAttributeList @ 0x1C01C6354
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01C6720 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00403EC (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  void *v8; // r9
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int64 v15; // r15
  _BYTE *v16; // r9
  size_t v17; // r8
  unsigned __int64 v18; // r10
  char v19; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v20; // [rsp+58h] [rbp-A0h]
  _QWORD v21[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v21, 0, 0x58uLL);
  v19 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v19 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226218, (_DWORD)v8, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D000373AALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226218LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226218LL);
    }
    v9 = v21[8];
    v11 = v21[8];
    v12 = v21[7];
  }
  else
  {
    v9 = a3 + *(unsigned int *)(a3 + 4);
    v10 = *(unsigned __int16 *)(a3 + 20);
    v11 = a3 + v10 + *(unsigned int *)(a3 + 16);
    v12 = v10 + a3;
  }
  v20 = v11;
  if ( v12 >= v11 || v11 > v9 || *(_DWORD *)v12 != 16 || v12 + *(unsigned __int16 *)(v12 + 4) >= v11 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226244, (_DWORD)v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E000373C4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226244LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226244LL);
  }
  _mm_lfence();
  v13 = *(unsigned __int16 *)(v12 + 4) + v12;
  do
  {
    v14 = *(_WORD *)(v13 + 4);
    if ( !v14 || (v15 = v13 + v14, v15 > v20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226263, (_DWORD)v8, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F000373D7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226263LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226263LL);
    }
    v16 = (_BYTE *)(*(unsigned __int8 *)(v13 + 7) + v13 + 2LL * *(unsigned __int8 *)(v13 + 6));
    if ( (unsigned __int64)v16 > v15 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226279, (_DWORD)v16, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x190000373E7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226279LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226279LL);
    }
    if ( !NtfsIsZeroMemory(v16, (unsigned int)(v15 - (_DWORD)v16)) )
    {
      memset(v8, 0, v17);
      *a4 = 1;
      v18 = v15;
    }
    v13 = v15;
  }
  while ( v18 < v20 );
  if ( v19 )
    NtfsCleanupAttributeContext(v15, v21);
}
