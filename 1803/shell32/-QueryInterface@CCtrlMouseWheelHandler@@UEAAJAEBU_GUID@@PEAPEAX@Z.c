/*
 * XREFs of ?QueryInterface@CCtrlMouseWheelHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803268C0
 * Callers:
 *     ?QueryInterface@CCtrlMouseWheelHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F34B0 (-QueryInterface@CCtrlMouseWheelHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCtrlMouseWheelHandler::QueryInterface(
        CCtrlMouseWheelHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCtrlMouseWheelHandler::QueryInterface'::`2'::qit, a2, a3);
}
