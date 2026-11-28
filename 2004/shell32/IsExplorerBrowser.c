/*
 * XREFs of IsExplorerBrowser @ 0x1802199D4
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076530 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1801081B0 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801F90B8 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     IsExplorerModeBrowser @ 0x180219A34 (IsExplorerModeBrowser.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsExplorerBrowser(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, 3LL, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
