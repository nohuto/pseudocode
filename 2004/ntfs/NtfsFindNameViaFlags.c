/*
 * XREFs of NtfsFindNameViaFlags @ 0x1C00D0B94
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFindNameViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, unsigned __int16 *a6)
{
  int v9; // r9d
  unsigned __int8 *v10; // rdi
  __int64 v11; // rax
  PVOID PoolWithTag; // rax
  size_t v13; // r8
  unsigned __int8 *v14; // rdx
  unsigned __int16 v15; // ax
  int v16; // eax
  int v17; // r9d
  __int64 v18; // rcx
  size_t v20; // [rsp+38h] [rbp-90h]
  _QWORD v21[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v21, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210050, v9, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4300033482LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210050LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210050LL);
  }
  while ( 1 )
  {
    v10 = (unsigned __int8 *)(v21[0] + *(unsigned __int16 *)(v21[0] + 20LL));
    if ( v10[65] == a4 )
      break;
    if ( v21[5] )
    {
      LODWORD(v20) = 0;
      LOBYTE(v16) = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0LL, 0, 0LL, v20, (__int64)v21);
    }
    else
    {
      LOBYTE(v16) = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v21);
    }
    v16 = (unsigned __int8)v16;
    if ( !(_BYTE)v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, v16 + 2, 210111, v17, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x44000334BFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210111LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210111LL);
    }
  }
  v11 = v10[64];
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2 * v11 + 66, 0x4146744Eu);
    *a5 = PoolWithTag;
    v13 = 2LL * v10[64] + 66;
    v14 = v10;
  }
  else
  {
    v15 = 2 * v11;
    *a6 = v15;
    a6[1] = v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x4146744Eu);
    *((_QWORD *)a6 + 1) = PoolWithTag;
    v13 = *a6;
    v14 = v10 + 66;
  }
  memmove(PoolWithTag, v14, v13);
  return NtfsCleanupAttributeContext(v18, v21);
}
