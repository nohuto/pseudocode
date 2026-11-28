/*
 * XREFs of NlsProcessInitialize @ 0x180011ABC
 * Callers:
 *     BaseNlsDllInitialize @ 0x180011A4C (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x180011B90 (MakeLocHashNode.c)
 *     SetupAnsiOemCodeHashNodes @ 0x180011C98 (SetupAnsiOemCodeHashNodes.c)
 *     SetupMainNlsFiles @ 0x180011E54 (SetupMainNlsFiles.c)
 *     AllocTables @ 0x1800120D8 (AllocTables.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800D5830 (NlsDestroyAnsiOemCodeHashNodes.c)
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
          qword_18028CAF0 = 0LL;
          word_18028D174 = 0;
          word_18028D176 = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
