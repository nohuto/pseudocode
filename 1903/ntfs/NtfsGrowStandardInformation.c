/*
 * XREFs of NtfsGrowStandardInformation @ 0x1C0154E0C
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002729C (NtfsUpgradeFileSecurity.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00C38E4 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsModifySecurity @ 0x1C00CD1B0 (NtfsModifySecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C0164B24 (NtfsUpgradeSecurity.c)
 *     NtfsRepairPerFileQuota @ 0x1C0212340 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsGrowStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  __int64 v8; // rcx
  PSLIST_ENTRY v9; // rax
  int v10; // edx
  PSLIST_ENTRY v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14[12]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v15[10]; // [rsp+B0h] [rbp-78h] BYREF

  memset(v14, 0, 0x58uLL);
  memset(v15, 0, 0x48uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199699, v4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030C13LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199699LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199699LL);
  }
  v5 = *(_DWORD *)(v14[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199715, v4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v14[0], (_LIST_ENTRY *)0xF900030C23LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199715LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199715LL);
    }
    v6 = 1;
  }
  if ( !v6 )
    v5 = 72;
  memmove(v15, (const void *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20)), v5);
  if ( v5 < 0x48 )
    memset((char *)v15 + v5, 0, 72LL - v5);
  v7 = *(_QWORD *)(a2 + 192);
  v8 = *(_QWORD *)(a2 + 152);
  if ( v8 != v7 )
  {
    *(_QWORD *)(a2 + 152) = v7;
    *(_DWORD *)(a2 + 184) |= 0x20u;
    v8 = v7;
  }
  v15[0] = *(_QWORD *)(a2 + 128);
  v15[1] = *(_QWORD *)(a2 + 136);
  v15[2] = *(_QWORD *)(a2 + 144);
  v15[3] = v8;
  LODWORD(v15[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
  LODWORD(v15[6]) = *(_DWORD *)(a2 + 256);
  HIDWORD(v15[6]) = *(_DWORD *)(a2 + 272);
  v15[8] = *(_QWORD *)(a2 + 280);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)v15, 0x48u, 1, 0, 0, 0, v14);
  v9 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v10 = ~(unsigned __int8)HIDWORD(v9[2].Next) & 0x10;
  HIDWORD(v9[2].Next) |= v10;
  LODWORD(v9[2].Next) |= v10 & *(_DWORD *)(a2 + 4);
  HIDWORD(v9->Next) |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 199809LL);
  v11 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v12 = ~HIDWORD(v11[2].Next) & 0x800;
  HIDWORD(v11[2].Next) |= v12;
  v13 = (unsigned int)v12 & *(_DWORD *)(a2 + 4);
  LODWORD(v11[2].Next) |= v13;
  HIDWORD(v11->Next) |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v13, v14);
}
