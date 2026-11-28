/*
 * XREFs of IsExplorerModeBrowser @ 0x180066660
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180064748 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     IsExplorerBrowser @ 0x1801F7098 (IsExplorerBrowser.c)
 */

__int64 __fastcall IsExplorerModeBrowser(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v1 = IsExplorerBrowser(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
