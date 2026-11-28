/*
 * XREFs of ?v_GetState@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801EF6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExplorerDefaultSearchProvider@@YAHXZ @ 0x1801A5010 (-IsExplorerDefaultSearchProvider@@YAHXZ.c)
 */

__int64 __fastcall CSearchEverywhereTask::v_GetState(
        CSearchEverywhereTask *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        __int64 a4,
        int *a5)
{
  *a5 = 0;
  if ( IsExplorerDefaultSearchProvider() )
    *a5 = 2;
  return 0LL;
}
