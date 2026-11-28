/*
 * XREFs of NtfsFindNameViaFlags @ 0x1C01B6654
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsFindNameViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, unsigned __int16 *a6)
{
  int v9; // r9d
  __int64 v10; // rdi
  unsigned __int8 v11; // al
  PVOID PoolWithTag; // rax
  size_t v13; // r8
  const void *v14; // rdx
  unsigned __int16 v15; // ax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // r9d
  size_t Size; // [rsp+38h] [rbp-90h]
  __int64 v20[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v20, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210020, v9, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4300033464LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210020LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210020LL);
  }
  while ( 1 )
  {
    v10 = v20[0] + *(unsigned __int16 *)(v20[0] + 20);
    if ( *(_BYTE *)(v10 + 65) == a4 )
      break;
    if ( v20[5] )
    {
      LODWORD(Size) = 0;
      LOBYTE(v17) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v20);
    }
    else
    {
      LOBYTE(v17) = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v20);
    }
    v17 = (unsigned __int8)v17;
    if ( !(_BYTE)v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, v17 + 2, 210081, v18, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x44000334A1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210081LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210081LL);
    }
  }
  v11 = *(_BYTE *)(v10 + 64);
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v11 + 66, 0x4146744Eu);
    *a5 = PoolWithTag;
    v13 = 2LL * *(unsigned __int8 *)(v10 + 64) + 66;
    v14 = (const void *)v10;
  }
  else
  {
    v15 = 2 * v11;
    *a6 = v15;
    a6[1] = v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v15, 0x4146744Eu);
    *((_QWORD *)a6 + 1) = PoolWithTag;
    v13 = *a6;
    v14 = (const void *)(v10 + 66);
  }
  memmove(PoolWithTag, v14, v13);
  NtfsCleanupAttributeContext(v16, v20);
}
