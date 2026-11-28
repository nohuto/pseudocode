/*
 * XREFs of IsExplorerBrowser @ 0x1801F7098
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x18002CB50 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     IsExplorerModeBrowser @ 0x180066660 (IsExplorerModeBrowser.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801D7384 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
