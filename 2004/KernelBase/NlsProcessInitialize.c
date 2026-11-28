/*
 * XREFs of NlsProcessInitialize @ 0x180011B7C
 * Callers:
 *     BaseNlsDllInitialize @ 0x180011B0C (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x180011C50 (MakeLocHashNode.c)
 *     SetupAnsiOemCodeHashNodes @ 0x180011D58 (SetupAnsiOemCodeHashNodes.c)
 *     SetupMainNlsFiles @ 0x180011F14 (SetupMainNlsFiles.c)
 *     AllocTables @ 0x180012198 (AllocTables.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800D5850 (NlsDestroyAnsiOemCodeHashNodes.c)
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
          qword_18028CB30 = 0LL;
          word_18028D1B4 = 0;
          word_18028D1B6 = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
