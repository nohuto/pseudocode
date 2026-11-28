/*
 * XREFs of EasEngineUninitialize @ 0x140031FE8
 * Callers:
 *     ?WlUninitializeEasLib@@YAXXZ @ 0x1400603C8 (-WlUninitializeEasLib@@YAXXZ.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14003541C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x140087C70 (-DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z.c)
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
      if ( qword_1400B8300 )
      {
        EncryptHandle::DestroyEncryptHandle(qword_1400B8300);
        qword_1400B8300 = 0LL;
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
