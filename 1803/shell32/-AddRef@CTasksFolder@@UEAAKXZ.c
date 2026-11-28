/*
 * XREFs of ?AddRef@CTasksFolder@@UEAAKXZ @ 0x1800A8B50
 * Callers:
 *     ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x1800F0AD0 (-AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x1800F0AE0 (-AddRef@CShellDispatch@@WEA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x1800F1150 (-AddRef@CCDBurnFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x1800F1AE0 (-AddRef@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x1800F1AF0 (-AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WKI@EAAKXZ @ 0x1800F1B00 (-AddRef@CCDBurnFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLA@EAAKXZ @ 0x1800F1B10 (-AddRef@CCDBurnFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x1800F1B20 (-AddRef@CCDBurnFolder@@WLI@EAAKXZ.c)
 *     ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x1800F1B30 (-AddRef@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x1800F23C0 (-AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x1800F23D0 (-AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCA@EAAKXZ @ 0x1800F2F20 (-AddRef@CTasksFolder@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::AddRef(CTasksFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
