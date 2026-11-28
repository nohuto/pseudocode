/*
 * XREFs of NtfsFindNameViaFlags @ 0x1C01C95B8
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsFindNameViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, unsigned __int16 *a6)
{
  int v9; // r9d
  __int64 v10; // rdi
  PVOID PoolWithTag; // rax
  size_t v12; // r8
  const void *v13; // rdx
  unsigned __int16 v14; // ax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // r9d
  size_t Size; // [rsp+38h] [rbp-90h]
  __int64 v19[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v19, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209986, v9, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4300033442LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209986LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209986LL);
  }
  while ( 1 )
  {
    v10 = v19[0] + *(unsigned __int16 *)(v19[0] + 20);
    if ( *(_BYTE *)(v10 + 65) == a4 )
      break;
    if ( v19[5] )
    {
      LODWORD(Size) = 0;
      LOBYTE(v16) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v19);
    }
    else
    {
      LOBYTE(v16) = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19);
    }
    v16 = (unsigned __int8)v16;
    if ( !(_BYTE)v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, v16 + 2, 210047, v17, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x440003347FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210047LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210047LL);
    }
  }
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v10 + 64) + 66, 0x4146744Eu);
    *a5 = PoolWithTag;
    v12 = 2LL * *(unsigned __int8 *)(v10 + 64) + 66;
    v13 = (const void *)v10;
  }
  else
  {
    v14 = 2 * *(unsigned __int8 *)(v10 + 64);
    *a6 = v14;
    a6[1] = v14;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x4146744Eu);
    *((_QWORD *)a6 + 1) = PoolWithTag;
    v12 = *a6;
    v13 = (const void *)(v10 + 66);
  }
  memmove(PoolWithTag, v13, v12);
  NtfsCleanupAttributeContext(v15, v19);
}
