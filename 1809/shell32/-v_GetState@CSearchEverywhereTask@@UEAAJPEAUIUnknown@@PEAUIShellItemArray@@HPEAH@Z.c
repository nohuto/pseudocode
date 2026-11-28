/*
 * XREFs of ?v_GetState@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180238C60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExplorerDefaultSearchProvider@@YAHXZ @ 0x1801EAED4 (-IsExplorerDefaultSearchProvider@@YAHXZ.c)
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
