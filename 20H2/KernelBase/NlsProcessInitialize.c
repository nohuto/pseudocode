/*
 * XREFs of NlsProcessInitialize @ 0x180018160
 * Callers:
 *     BaseNlsDllInitialize @ 0x180017C1C (BaseNlsDllInitialize.c)
 * Callees:
 *     AllocTables @ 0x180017C8C (AllocTables.c)
 *     SetupMainNlsFiles @ 0x180017D20 (SetupMainNlsFiles.c)
 *     SetupAnsiOemCodeHashNodes @ 0x180017FA4 (SetupAnsiOemCodeHashNodes.c)
 *     MakeLocHashNode @ 0x180018234 (MakeLocHashNode.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800F8190 (NlsDestroyAnsiOemCodeHashNodes.c)
 */

__int64 NlsProcessInitialize()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  void *v2; // rcx
  __int64 v3; // r8
  ULONG *v4; // r9

  v0 = 0;
  if ( !IsNlsProcessInitialized )
  {
    v0 = AllocTables();
    if ( !v0 )
    {
      gSystemInstallLang = 0;
      v0 = SetupMainNlsFiles(v2, v1, v3, v4);
      if ( !v0 )
      {
        v0 = SetupAnsiOemCodeHashNodes();
        if ( !v0 )
        {
          if ( !BasepIsSecureProcess )
          {
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            gpInvLocHashN = MakeLocHashNode(127LL);
            if ( !gpInvLocHashN )
            {
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              NlsDestroyAnsiOemCodeHashNodes();
              return 87;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          gNlsProcessLocalCache = 0LL;
          qword_1802B8BB0 = 0LL;
          word_1802B9234 = 0;
          word_1802B9236 = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
