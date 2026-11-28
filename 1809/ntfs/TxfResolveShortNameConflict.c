/*
 * XREFs of TxfResolveShortNameConflict @ 0x1C0240B14
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     NtfsAddDosOnlyName @ 0x1C01274A4 (NtfsAddDosOnlyName.c)
 *     NtfsGenerateDosName @ 0x1C01275F4 (NtfsGenerateDosName.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014C2A8 (TxfCreateAndAcquireFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfResolveShortNameConflict(__int64 a1, volatile signed __int32 *a2, __int64 a3, __int64 a4)
{
  PVOID PoolWithTag; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  int *v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int16 v14; // ax
  __int64 v15; // r9
  __int64 v16; // rcx
  size_t Size; // [rsp+38h] [rbp-110h]
  __int64 v18; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-F0h]
  __int64 v20[2]; // [rsp+60h] [rbp-E8h] BYREF
  UNICODE_STRING v21; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v22; // [rsp+80h] [rbp-C8h]
  __int64 v23; // [rsp+88h] [rbp-C0h]
  __int64 v24[12]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-58h] BYREF

  v23 = a1;
  v19 = 0LL;
  LOBYTE(v18) = 0;
  LODWORD(v20[0]) = 1572864;
  v20[1] = (__int64)&v25;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x5AuLL, 0x31667854u);
  v22 = PoolWithTag;
  memset(v24, 0, 0x58uLL);
  v9 = TxfCreateAndAcquireFcb(a1, a2, a4, 1, 0, &v18);
  v10 = v9;
  v19 = v9;
  if ( v9 )
  {
    v11 = (int *)(v9 + 8);
    if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3235574, v12, v11, v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9F00315EF6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3235574LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, v19, 3235574LL);
    }
    while ( 1 )
    {
      v13 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
      if ( *(_QWORD *)v13 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) && *(_BYTE *)(v13 + 65) == 1 )
        break;
      if ( v24[5] )
      {
        LODWORD(Size) = 0;
        LOBYTE(v14) = NtfsLookupExternalAttribute(a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v24);
      }
      else
      {
        LOBYTE(v14) = NtfsLookupInFileRecord(a1, v10, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
      }
      v14 = (unsigned __int8)v14;
      if ( !(_BYTE)v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, v14 + 2, 3235620, v15, v11, v10, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA000315F24LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3235620LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, v19, 3235620LL);
      }
    }
    v21.Length = 2 * *(unsigned __int8 *)(v13 + 64);
    v21.Buffer = (PWCH)(v13 + 66);
    v21.MaximumLength = v21.Length;
    NtfsGenerateDosName(a1, a3, v10, &v21, (__int64)PoolWithTag, 0LL, 0LL, (__int64)v20);
    NtfsRemoveLinkViaFlags(a1, v10, a3, 2, 0LL, 0LL);
    NtfsAddDosOnlyName(a1, a3, v10, (int)&v21, 1, (__int64)v20, 0LL, 0LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v16, v24);
  if ( (_BYTE)v18 )
    NtfsReleaseFcbEx(a1, v10, 0);
}
