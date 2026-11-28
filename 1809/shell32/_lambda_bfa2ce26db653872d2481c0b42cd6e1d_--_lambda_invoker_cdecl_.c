/*
 * XREFs of _lambda_bfa2ce26db653872d2481c0b42cd6e1d_::_lambda_invoker_cdecl_ @ 0x1802BD3A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18022A7B0 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 */

__int64 __fastcall lambda_bfa2ce26db653872d2481c0b42cd6e1d_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_PlacesFldr_RestoreFavoritesThread_Start, a3);
  CreateAutolistShortcutsInLinksDir(a1, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, (__int64)&ShellTask_PlacesFldr_RestoreFavoritesThread_Stop, v4);
  return 0LL;
}
