/*
 * XREFs of ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1804418D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180441730 (-_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUT.c)
 */

void __fastcall TouchpadGestureInputProvider::s_InteractionContextOutputCallback(
        TouchpadGestureInputProvider *pvClientData,
        const INTERACTION_CONTEXT_OUTPUT *pOutput)
{
  if ( pvClientData )
    TouchpadGestureInputProvider::_ProcessInteractionContextOutput(pvClientData, pOutput);
}
