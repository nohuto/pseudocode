/*
 * XREFs of NlsProcessInitialize @ 0x18001D0C0
 * Callers:
 *     BaseNlsDllInitialize @ 0x18001CB90 (BaseNlsDllInitialize.c)
 * Callees:
 *     AllocTables @ 0x18001CC00 (AllocTables.c)
 *     SetupMainNlsFiles @ 0x18001CC90 (SetupMainNlsFiles.c)
 *     SetupAnsiOemCodeHashNodes @ 0x18001CF08 (SetupAnsiOemCodeHashNodes.c)
 *     MakeLocHashNode @ 0x18001D194 (MakeLocHashNode.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800CFC78 (NlsDestroyAnsiOemCodeHashNodes.c)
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
          qword_180267D10 = 0LL;
          word_180268438 = 0;
          word_18026843A = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
