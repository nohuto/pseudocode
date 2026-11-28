/*
 * XREFs of NtfsCleanAttributeList @ 0x1C01EC940
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01ECCF4 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C00428B8 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  void *v8; // r9
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226297, (_DWORD)v8, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D000373F9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226297LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226297LL);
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226323, (_DWORD)v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00037413LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226323LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226323LL);
  }
  _mm_lfence();
  v13 = *(unsigned __int16 *)(v12 + 4) + v12;
  do
  {
    v14 = *(unsigned __int16 *)(v13 + 4);
    if ( !(_WORD)v14 || (v15 = v13 + v14, v13 + v14 > v20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226342, (_DWORD)v8, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00037426LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226342LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226342LL);
    }
    v16 = (_BYTE *)(*(unsigned __int8 *)(v13 + 7) + v13 + 2LL * *(unsigned __int8 *)(v13 + 6));
    if ( (unsigned __int64)v16 > v15 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226358, (_DWORD)v16, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x19000037436LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226358LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226358LL);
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
