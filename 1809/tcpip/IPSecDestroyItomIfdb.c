/*
 * XREFs of IPSecDestroyItomIfdb @ 0x1C024281C
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C00B5CF8 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00B5E78 (IPSecSetOffloadInterfaceParams.c)
 *     WfpDestroyFastRWLock @ 0x1C01755AC (WfpDestroyFastRWLock.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x1C019CBC8 (IPSecAcquireWriteLockItomIfdb.c)
 *     IPSecReleaseWriteLockItomIfdb @ 0x1C019CC44 (IPSecReleaseWriteLockItomIfdb.c)
 *     IPSecRemoveEntryFromItomIfdb @ 0x1C019CC64 (IPSecRemoveEntryFromItomIfdb.c)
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
    IPSecReleaseWriteLockItomIfdb(&v3);
    while ( 1 )
    {
      IPSecAcquireWriteLockItomIfdb(&v3);
      v0 = gIPSecItomIfDb;
      if ( (__int64 *)gIPSecItomIfDb == &gIPSecItomIfDb )
        break;
      v4 = gIPSecItomIfDb;
      IPSecRemoveEntryFromItomIfdb((_QWORD *)gIPSecItomIfDb);
      ++gIPSecIfdbEpoch;
      IPSecReleaseWriteLockItomIfdb(&v3);
      IPSecSetOffloadInterfaceParams(v1, 2, 0LL, 0LL, 0, 0, 0, 0LL, v0);
      IPSecDeRefItomIf(v2, (PVOID *)&v4);
    }
    gItomIfdbInitialized = 0;
    IPSecReleaseWriteLockItomIfdb(&v3);
    if ( gItomIfdbLock )
      WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock);
  }
}
