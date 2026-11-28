/*
 * XREFs of ?v_InvokeElement@CMultitaskingViewFrameElement@@MEAA_NXZ @ 0x1802FFFC0
 * Callers:
 *     <none>
 * Callees:
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___ @ 0x1800D6460 (AsyncFrameEvents--_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___.c)
 */

char __fastcall CMultitaskingViewFrameElement::v_InvokeElement(
        CMultitaskingViewFrameElement *this,
        IFrameInteractionEvents *a2)
{
  AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___(
    (const AsyncFrameEvents::OnLightDismiss::__l2::<lambda_1cc7c4a545a2c54b98f9c323f6c45fc2> *)this->_pFrameEvents,
    a2);
  return 1;
}
