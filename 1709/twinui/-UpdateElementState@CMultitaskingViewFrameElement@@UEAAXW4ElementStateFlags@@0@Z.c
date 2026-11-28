/*
 * XREFs of ?UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z @ 0x1800AA100
 * Callers:
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x1800D49E0 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D5D50 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewFrameElement::UpdateElementState(
        CMultitaskingViewFrameElement *this,
        ElementStateFlags value,
        ElementStateFlags mask)
{
  LODWORD(this->_spGridElement.ptr_) = mask & value | (__int64)this->_spGridElement.ptr_ & ~mask;
}
