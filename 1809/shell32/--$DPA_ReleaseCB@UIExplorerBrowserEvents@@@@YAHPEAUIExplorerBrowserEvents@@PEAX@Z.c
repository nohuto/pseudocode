/*
 * XREFs of ??$DPA_ReleaseCB@UIExplorerBrowserEvents@@@@YAHPEAUIExplorerBrowserEvents@@PEAX@Z @ 0x18010A7B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IExplorerBrowserEvents>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
