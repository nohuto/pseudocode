/*
 * XREFs of TxfResolveShortNameConflict @ 0x1C024C44C
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00D0DB8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013D00C (TxfCreateAndAcquireFcb.c)
 *     NtfsAddDosOnlyName @ 0x1C01436C0 (NtfsAddDosOnlyName.c)
 *     NtfsGenerateDosName @ 0x1C0143810 (NtfsGenerateDosName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  UNICODE_STRING v20; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v21[4]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v22[12]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+F0h] [rbp-58h] BYREF

  v21[3] = a1;
  v19 = 0LL;
  LOBYTE(v18) = 0;
  *(_QWORD *)&v20.Length = 0LL;
  v20.Buffer = 0LL;
  v21[0] = 1572864LL;
  v21[1] = (__int64)&v23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x5AuLL, 0x31667854u);
  v21[2] = (__int64)PoolWithTag;
  memset(v22, 0, 0x58uLL);
  v9 = TxfCreateAndAcquireFcb(a1, a2, a4, 1, 0, &v18);
  v10 = v9;
  v19 = v9;
  if ( v9 )
  {
    v11 = (int *)(v9 + 8);
    if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3235529, v12, v11, v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9F00315EC9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3235529LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, v19, 3235529LL);
    }
    while ( 1 )
    {
      v13 = v22[0] + *(unsigned __int16 *)(v22[0] + 20);
      if ( *(_QWORD *)v13 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) && *(_BYTE *)(v13 + 65) == 1 )
        break;
      if ( v22[5] )
      {
        LODWORD(Size) = 0;
        LOBYTE(v14) = NtfsLookupExternalAttribute(a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v22);
      }
      else
      {
        LOBYTE(v14) = NtfsLookupInFileRecord(a1, v10, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
      }
      v14 = (unsigned __int8)v14;
      if ( !(_BYTE)v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, v14 + 2, 3235575, v15, v11, v10, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA000315EF7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3235575LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, v19, 3235575LL);
      }
    }
    v20.Length = 2 * *(unsigned __int8 *)(v13 + 64);
    v20.Buffer = (PWCH)(v13 + 66);
    v20.MaximumLength = v20.Length;
    NtfsGenerateDosName(a1, a3, v10, &v20, (__int64)PoolWithTag, 0LL, 0LL, (__int64)v21);
    NtfsRemoveLinkViaFlags(a1, v10, a3, 2, 0LL, 0LL);
    NtfsAddDosOnlyName(a1, a3, v10, (int)&v20, 1, (__int64)v21, 0LL, 0LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v16, v22);
  if ( (_BYTE)v18 )
    NtfsReleaseFcbEx(a1, v10, 0);
}
