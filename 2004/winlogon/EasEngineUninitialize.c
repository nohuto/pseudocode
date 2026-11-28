/*
 * XREFs of EasEngineUninitialize @ 0x14000F3B0
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140038778 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x1400930EC (-DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z.c)
 */

__int64 EasEngineUninitialize()
{
  unsigned int v0; // eax
  unsigned int v1; // ebx

  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  v0 = g_dwRefCount;
  v1 = 0;
  if ( g_dwRefCount )
  {
    --g_dwRefCount;
    if ( v0 == 1 )
    {
      g_bInitialized = 0;
      if ( g_Uninitialize )
      {
        g_Uninitialize();
        g_Uninitialize = 0LL;
      }
      RtlDeleteResource(&g_EvalLock);
      if ( qword_1400C84C8 )
      {
        EncryptHandle::DestroyEncryptHandle(qword_1400C84C8);
        qword_1400C84C8 = 0LL;
      }
      g_pFnLog = 0LL;
    }
  }
  else
  {
    v1 = -2147483611;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      2147483685LL,
      L"onecore\\ds\\security\\eas\\policyengine\\initialize.cpp",
      116,
      L"Extra EasEngineUninitialize call",
      &pPassword);
  }
  RtlReleaseResource(&g_lockObject);
  return v1;
}
