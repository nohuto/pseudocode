/*
 * XREFs of _lambda_4aecf294129cc957dee03f5d020773d3_::_lambda_invoker_cdecl_ @ 0x1802C2CF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18022ECA8 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 */

__int64 __fastcall lambda_4aecf294129cc957dee03f5d020773d3_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_PlacesFldr_RestoreFavoritesThread_Start, a3);
  CreateAutolistShortcutsInLinksDir(a1, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, &ShellTask_PlacesFldr_RestoreFavoritesThread_Stop, v4);
  return 0LL;
}
