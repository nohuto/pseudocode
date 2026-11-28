/*
 * XREFs of ?AddRef@CTasksFolder@@UEAAKXZ @ 0x1800DB660
 * Callers:
 *     ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x18012EAB0 (-AddRef@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x18012EAC0 (-AddRef@CShellDispatch@@WEA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x18012EAD0 (-AddRef@CCDBurnFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x1801309B0 (-AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x1801309C0 (-AddRef@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x1801309D0 (-AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCA@EAAKXZ @ 0x1801309E0 (-AddRef@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x1801309F0 (-AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x180130A00 (-AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WKI@EAAKXZ @ 0x180131B90 (-AddRef@CCDBurnFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLA@EAAKXZ @ 0x180131BA0 (-AddRef@CCDBurnFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x180131BB0 (-AddRef@CCDBurnFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::AddRef(CTasksFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
