/*
 * XREFs of NtfsGrowStandardInformation @ 0x1C0132850
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00EA5FC (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DDC70 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsGrowStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rcx
  __int64 v8; // rax
  PSLIST_ENTRY v9; // rax
  int v10; // edx
  PSLIST_ENTRY v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14[12]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v15[4]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned int v16; // [rsp+D0h] [rbp-58h]
  int v17; // [rsp+E0h] [rbp-48h]
  int v18; // [rsp+E4h] [rbp-44h]
  __int64 v19; // [rsp+F0h] [rbp-38h]

  memset(v14, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199404, v4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030AECLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199404LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199404LL);
  }
  v5 = *(_DWORD *)(v14[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199420, v4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v14[0], (_LIST_ENTRY *)0xF900030AFCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199420LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199420LL);
    }
    v6 = 1;
  }
  if ( !v6 )
    v5 = 72;
  memmove(v15, (const void *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20)), v5);
  if ( v5 < 0x48 )
    memset((char *)v15 + v5, 0, 72LL - v5);
  v7 = *(_QWORD *)(a2 + 136);
  v8 = *(_QWORD *)(a2 + 176);
  if ( v7 != v8 )
  {
    *(_QWORD *)(a2 + 136) = v8;
    *(_DWORD *)(a2 + 168) |= 0x20u;
    v7 = v8;
  }
  v15[0] = *(_QWORD *)(a2 + 112);
  v15[1] = *(_QWORD *)(a2 + 120);
  v15[2] = *(_QWORD *)(a2 + 128);
  v15[3] = v7;
  v16 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
  v17 = *(_DWORD *)(a2 + 248);
  v18 = *(_DWORD *)(a2 + 256);
  v19 = *(_QWORD *)(a2 + 264);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)v15, 0x48u, 1, 0, 0, 0, v14);
  v9 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v10 = ~(unsigned __int8)HIDWORD(v9[2].Next) & 0x10;
  HIDWORD(v9[2].Next) |= v10;
  LODWORD(v9[2].Next) |= v10 & *(_DWORD *)(a2 + 4);
  HIDWORD(v9->Next) |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 199512LL);
  v11 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v12 = ~HIDWORD(v11[2].Next) & 0x800;
  HIDWORD(v11[2].Next) |= v12;
  v13 = (unsigned int)v12 & *(_DWORD *)(a2 + 4);
  LODWORD(v11[2].Next) |= v13;
  HIDWORD(v11->Next) |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v13, v14);
}
