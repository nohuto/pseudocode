/*
 * XREFs of ?ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z @ 0x1802FC120
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::ThumbnailSizeChanged(CMultitaskingViewElementBase *this, void *hThumb)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v4; // rdi

  parray = this->_rgChildElements._parray;
  v4 = &parray[this->_rgChildElements._celem];
  while ( parray != v4 )
  {
    parray->ptr_->ThumbnailSizeChanged(parray->ptr_, hThumb);
    ++parray;
  }
}
