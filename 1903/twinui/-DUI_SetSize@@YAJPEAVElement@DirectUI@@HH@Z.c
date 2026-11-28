/*
 * XREFs of ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18042F5F4
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x180333130 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803341E8 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall DUI_SetSize(DirectUI::Element *pe, int cx, int cy)
{
  HRESULT result; // eax

  result = DirectUI::Element::SetWidth(pe, cx);
  if ( result >= 0 )
    return DirectUI::Element::SetHeight(pe, cy);
  return result;
}
