/*
 * XREFs of ?_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180234AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z @ 0x180233210 (-IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z.c)
 *     ?IsTouchSelectEnabled@@YA_NXZ @ 0x1802332B4 (-IsTouchSelectEnabled@@YA_NXZ.c)
 */

__int64 __fastcall _CanSetSelectMode(IUnknown *punk, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  if ( IsTouchSelectEnabled() )
  {
    *a4 = 4;
    if ( IsSelectModeEnabledForSite(punk) )
      *a4 |= 8u;
  }
  else
  {
    *a4 = 2;
  }
  return 0LL;
}
