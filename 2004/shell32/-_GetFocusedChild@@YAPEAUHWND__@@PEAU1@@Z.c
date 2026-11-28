/*
 * XREFs of ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z @ 0x18027B904
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800F10B4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     <none>
 */

HWND __fastcall _GetFocusedChild(HWND a1)
{
  HWND result; // rax
  HWND v3; // rbx

  result = GetFocus();
  while ( 1 )
  {
    v3 = result;
    result = GetParent(result);
    if ( result == a1 )
      break;
    if ( !result )
      return result;
  }
  return v3;
}
