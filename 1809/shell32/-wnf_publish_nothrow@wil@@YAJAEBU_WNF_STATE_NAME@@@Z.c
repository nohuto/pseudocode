/*
 * XREFs of ?wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z @ 0x18011DCD0
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E40F0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::wnf_publish_nothrow(wil *this, const struct _WNF_STATE_NAME *a2)
{
  return RtlPublishWnfStateData(WNF_SHEL_NEW_BROWSER_UNINSTALLED, 0LL, 0LL, 0, 0LL) | 0x10000000;
}
