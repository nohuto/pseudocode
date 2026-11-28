/*
 * XREFs of ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800CA648
 * Callers:
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800373E0 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800BB39C (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800CA5B0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_GetLogicalViewMode(struct IViewSettings *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 1LL;
  v2 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v2);
    return v2;
  }
  return result;
}
