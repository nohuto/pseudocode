/*
 * XREFs of IdpEnumStateEntries @ 0x1C01A158C
 * Callers:
 *     IdpProcessEnumStateIoctl @ 0x1C0255590 (IdpProcessEnumStateIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpHashtableIteratorGetNext @ 0x1C017673C (WfpHashtableIteratorGetNext.c)
 *     IdpDoesAddrMatchV6Subnet @ 0x1C01A1404 (IdpDoesAddrMatchV6Subnet.c)
 *     IdpEnumResultsPushState @ 0x1C01A1480 (IdpEnumResultsPushState.c)
 */

__int64 __fastcall IdpEnumStateEntries(_BYTE *a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v6; // rbx
  int v8; // r14d
  unsigned int v9; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rsi
  int v12; // [rsp+20h] [rbp-40h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // [rsp+28h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable[6]; // [rsp+30h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+B0h] [rbp+50h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v6 = 0LL;
  v16.Flags = 0;
  v8 = 0;
  memset(HashTable, 0, sizeof(HashTable));
  v12 = 0;
  v9 = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v16);
  RtlInitEnumerationHashTable(&gIdpStateTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
  HashTable[0] = &gIdpStateTable;
  while ( WfpHashtableIteratorGetNext((__int64)HashTable, &v13) )
  {
    v10 = v13;
    if ( !a1
      || IdpDoesAddrMatchV6Subnet((__int64)&v13[1], a1) && IdpDoesAddrMatchV6Subnet((__int64)&v10[1].Signature, a1 + 17) )
    {
      if ( a3 )
      {
        v6 = IdpEnumResultsPushState((__int64)v10, a2, a3, &v12);
        if ( v6 )
          goto LABEL_13;
      }
      ++v8;
    }
    if ( v9 < 0x64 )
    {
      ++v9;
    }
    else
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v16);
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v16);
      v9 = 0;
    }
  }
  *a4 = v8;
LABEL_13:
  RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v16);
  if ( v6 )
    WfpReportError(v6, (int)"IdpEnumStateEntries");
  return v6;
}
