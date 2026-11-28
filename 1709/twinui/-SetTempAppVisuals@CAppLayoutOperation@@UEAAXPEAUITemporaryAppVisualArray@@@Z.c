/*
 * XREFs of ?SetTempAppVisuals@CAppLayoutOperation@@UEAAXPEAUITemporaryAppVisualArray@@@Z @ 0x18042C8E0
 * Callers:
 *     ?SetTempAppVisuals@AppResizeOperation@@WII@EAAXPEAUITemporaryAppVisualArray@@@Z @ 0x18010C6F0 (-SetTempAppVisuals@AppResizeOperation@@WII@EAAXPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperation::SetTempAppVisuals(
        CAppLayoutOperation *this,
        ITemporaryAppVisualArray *pTempAppVisuals)
{
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray>::operator=(
    (Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> *)&this->_spTargetApp,
    pTempAppVisuals);
}
