/*
 * XREFs of ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F00A0
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801EDCB0 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EFF5C (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetBorderBackgroundScale(CDCompAbstractThumbnail *this)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))this->_spThumbnailBackgroundScaleTransform.ptr_->SetScaleX)(this->_spThumbnailBackgroundScaleTransform.ptr_);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(IDCompositionScaleTransform *))this->_spThumbnailBackgroundScaleTransform.ptr_->SetScaleY)(this->_spThumbnailBackgroundScaleTransform.ptr_);
  return result;
}
