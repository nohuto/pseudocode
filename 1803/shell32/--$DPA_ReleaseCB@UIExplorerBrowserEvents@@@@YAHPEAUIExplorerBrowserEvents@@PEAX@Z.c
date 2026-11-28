/*
 * XREFs of ??$DPA_ReleaseCB@UIExplorerBrowserEvents@@@@YAHPEAUIExplorerBrowserEvents@@PEAX@Z @ 0x1800DE790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IExplorerBrowserEvents>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
