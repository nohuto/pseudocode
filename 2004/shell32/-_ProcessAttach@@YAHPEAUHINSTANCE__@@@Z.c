/*
 * XREFs of ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x18009768C
 * Callers:
 *     DllMain @ 0x18011FEBC (DllMain.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x180097844 (McGenEventRegister_EtwEventRegister.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ProcessAttach(HINSTANCE a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  g_hinst = a1;
  qword_1806D73A0 = a1;
  dword_1806D9F30 = 124;
  if ( !g_pUrlCapabilityCache )
  {
    v1 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v2 = v1;
    if ( v1 )
    {
      v1[1].DebugInfo = 0LL;
      InitializeCriticalSection(v1);
    }
    else
    {
      v2 = 0LL;
    }
    g_pUrlCapabilityCache = v2;
  }
  g_srwCachedShellState.Ptr = 0LL;
  g_srwExtCache.Ptr = 0LL;
  g_srwftdCache.Ptr = 0LL;
  InitializeCriticalSection(&g_csHashTable);
  GetACP();
  g_srwFDNotifySourceLock.Ptr = 0LL;
  g_hEventInitCplModule = 0LL;
  McGenEventRegister_EtwEventRegister(
    v4,
    v3,
    &Microsoft_Windows_Shell_Core_Provider_Context,
    &Microsoft_Windows_Shell_Core_Provider_Context);
  EtwEventSetInformation(
    Microsoft_Windows_Shell_Core_Provider_Context,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  g_clsidInfoCache.Ptr = 0LL;
  dword_1806D71C0 = -1;
  g_tlsRecycleBin = TlsAlloc();
  g_tlsUndoManager = TlsAlloc();
  g_tlsMessageFilter = TlsAlloc();
  g_tlsDUIDeferUninitialization = TlsAlloc();
  g_tlsManageLibraryDialog = TlsAlloc();
  g_tlsThumbnailAdornerFactory = TlsAlloc();
  g_tlsNotificationDispatcher = TlsAlloc();
  g_tlsWBCache = TlsAlloc();
  g_tlsThumbnailCache = TlsAlloc();
  g_tlsUIThumbnailCache = TlsAlloc();
  return 1LL;
}
