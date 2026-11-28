/*
 * XREFs of ?HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z @ 0x180332340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ComponentUIHostedAppFrame::HideApplication(
        ComponentUIHostedAppFrame *this,
        APP_TRANSITION_TYPE __formal)
{
  return ComponentUIHostedAppFrame::HideApplicationImpl((ComponentUIHostedAppFrame *)((char *)this - 8), 0);
}
