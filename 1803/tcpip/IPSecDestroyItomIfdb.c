/*
 * XREFs of IPSecDestroyItomIfdb @ 0x1C02213F0
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyFastRWLock @ 0x1C01440C0 (WfpDestroyFastRWLock.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x1C0175CEC (IPSecAcquireWriteLockItomIfdb.c)
 *     IPSecDeRefItomIf @ 0x1C0175D0C (IPSecDeRefItomIf.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C0175F4C (IPSecReleaseReadLockItomIfdb.c)
 *     IPSecRemoveEntryFromItomIfdb @ 0x1C0175F6C (IPSecRemoveEntryFromItomIfdb.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C0175FC4 (IPSecSetOffloadInterfaceParams.c)
 */

void IPSecDestroyItomIfdb()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 v2; // rcx
  struct _LOCK_STATE_EX v3; // [rsp+60h] [rbp+8h] BYREF
  __int64 v4; // [rsp+68h] [rbp+10h] BYREF

  if ( gItomIfdbInitialized )
  {
    IPSecAcquireWriteLockItomIfdb(&v3);
    ++gIPSecIfdbEpoch;
    IPSecReleaseReadLockItomIfdb(&v3);
    while ( 1 )
    {
      IPSecAcquireWriteLockItomIfdb(&v3);
      v0 = gIPSecItomIfDb;
      if ( (__int64 *)gIPSecItomIfDb == &gIPSecItomIfDb )
        break;
      v4 = gIPSecItomIfDb;
      IPSecRemoveEntryFromItomIfdb((_QWORD *)gIPSecItomIfDb);
      ++gIPSecIfdbEpoch;
      IPSecReleaseReadLockItomIfdb(&v3);
      IPSecSetOffloadInterfaceParams(v1, 2, 0LL, 0LL, 0, 0, 0, 0LL, v0);
      IPSecDeRefItomIf(v2, (PVOID *)&v4);
    }
    gItomIfdbInitialized = 0;
    IPSecReleaseReadLockItomIfdb(&v3);
    if ( gItomIfdbLock )
      WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock);
  }
}
