/*
 * XREFs of ?SetAnimationCoordinator@CMultitaskingViewElementBase@@UEAAXPEAUIAnimationCoordinator@@@Z @ 0x1800C0920
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewElementBase::SetAnimationCoordinator(
        CMultitaskingViewElementBase *this,
        IAnimationCoordinator *pAnimationCoordinator)
{
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=(&this->_spAnimationCoordinator, pAnimationCoordinator);
}
