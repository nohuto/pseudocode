/*
 * XREFs of _lambda_cf17cd31af086cbf4d365df70386f80d_::_lambda_cf17cd31af086cbf4d365df70386f80d_ @ 0x1801A83C8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cf17cd31af086cbf4d365df70386f80d___ @ 0x1801A6CB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_cf17cd31af086cbf4d365df70386f80d___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_cf17cd31af086cbf4d365df70386f80d_::_lambda_cf17cd31af086cbf4d365df70386f80d_(
        CConnectedSearchShellService::LogSuggestionClickWithViewport::__l11::<lambda_cf17cd31af086cbf4d365df70386f80d> *__that,
        CConnectedSearchShellService::LogSuggestionClickWithViewport::__l11::<lambda_cf17cd31af086cbf4d365df70386f80d> *a2)
{
  IItem **p_ptr; // r8
  wchar_t *pszStringData; // rax
  wchar_t *v4; // rax
  IViewportData **v5; // r8

  __that->spThis.ptr_ = 0LL;
  if ( __that != a2 )
  {
    __that->spThis.ptr_ = a2->spThis.ptr_;
    a2->spThis.ptr_ = 0LL;
  }
  __that->spszUILanguage._cchStringData = a2->spszUILanguage._cchStringData;
  p_ptr = &a2->spSuggestionItem.ptr_;
  __that->spszUILanguage._cchStringDataCapacity = a2->spszUILanguage._cchStringDataCapacity;
  pszStringData = a2->spszUILanguage._pszStringData;
  a2->spszUILanguage._pszStringData = 0LL;
  a2->spszUILanguage._cchStringDataCapacity = 0LL;
  a2->spszUILanguage._cchStringData = 0LL;
  __that->spszUILanguage._pszStringData = pszStringData;
  __that->spszUILanguage._fCopied = 0;
  a2->spszUILanguage._fCopied = 1;
  __that->spszMoveableImpressionGUID._cchStringData = a2->spszMoveableImpressionGUID._cchStringData;
  __that->spszMoveableImpressionGUID._cchStringDataCapacity = a2->spszMoveableImpressionGUID._cchStringDataCapacity;
  v4 = a2->spszMoveableImpressionGUID._pszStringData;
  a2->spszMoveableImpressionGUID._pszStringData = 0LL;
  a2->spszMoveableImpressionGUID._cchStringDataCapacity = 0LL;
  a2->spszMoveableImpressionGUID._cchStringData = 0LL;
  __that->spszMoveableImpressionGUID._pszStringData = v4;
  __that->spszMoveableImpressionGUID._fCopied = 0;
  a2->spszMoveableImpressionGUID._fCopied = 1;
  __that->spSuggestionItem.ptr_ = 0LL;
  if ( &__that->spSuggestionItem != &a2->spSuggestionItem )
  {
    __that->spSuggestionItem.ptr_ = *p_ptr;
    *p_ptr = 0LL;
  }
  __that->ullTimestamp = a2->ullTimestamp;
  v5 = &a2->spViewportData.ptr_;
  __that->inputMethod = a2->inputMethod;
  __that->spViewportData.ptr_ = 0LL;
  if ( &__that->spViewportData != &a2->spViewportData )
  {
    __that->spViewportData.ptr_ = *v5;
    *v5 = 0LL;
  }
  __that->viewMode = a2->viewMode;
}
