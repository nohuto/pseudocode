/*
 * XREFs of NlsProcessInitialize @ 0x18001518C
 * Callers:
 *     BaseNlsDllInitialize @ 0x18001511C (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x180015260 (MakeLocHashNode.c)
 *     SetupAnsiOemCodeHashNodes @ 0x1800187F8 (SetupAnsiOemCodeHashNodes.c)
 *     SetupMainNlsFiles @ 0x1800189B0 (SetupMainNlsFiles.c)
 *     AllocTables @ 0x180018C24 (AllocTables.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800CE448 (NlsDestroyAnsiOemCodeHashNodes.c)
 */

__int64 NlsProcessInitialize()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !IsNlsProcessInitialized )
  {
    v0 = AllocTables();
    if ( !v0 )
    {
      gSystemInstallLang = 0;
      v0 = SetupMainNlsFiles();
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
          qword_18026CAB0 = 0LL;
          word_18026D1D8 = 0;
          word_18026D1DA = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
