/*
 * XREFs of _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4_ @ 0x1801EC854
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___ @ 0x1801EB6F4 (Windows--Internal--ComTaskPool--QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4_(
        CConnectedSearchShellService::LogSuggestionItemLayout::__l14::<lambda_2523032462d1e91cfaeb4f9eaa5116b4> *__that,
        CConnectedSearchShellService::LogSuggestionItemLayout::__l14::<lambda_2523032462d1e91cfaeb4f9eaa5116b4> *a2)
{
  wchar_t *pszStringData; // rax
  wchar_t *v3; // rax
  wchar_t *v4; // rax
  unsigned __int64 ullTimestamp; // rax
  IObjectArray **p_ptr; // rdx

  __that->spThis.ptr_ = 0LL;
  if ( __that != a2 )
  {
    __that->spThis.ptr_ = a2->spThis.ptr_;
    a2->spThis.ptr_ = 0LL;
  }
  __that->spszMoveableImpressionGUID._cchStringData = a2->spszMoveableImpressionGUID._cchStringData;
  __that->spszMoveableImpressionGUID._cchStringDataCapacity = a2->spszMoveableImpressionGUID._cchStringDataCapacity;
  pszStringData = a2->spszMoveableImpressionGUID._pszStringData;
  a2->spszMoveableImpressionGUID._pszStringData = 0LL;
  a2->spszMoveableImpressionGUID._cchStringDataCapacity = 0LL;
  a2->spszMoveableImpressionGUID._cchStringData = 0LL;
  __that->spszMoveableImpressionGUID._pszStringData = pszStringData;
  __that->spszMoveableImpressionGUID._fCopied = 0;
  a2->spszMoveableImpressionGUID._fCopied = 1;
  __that->spszMoveableRegionId._cchStringData = a2->spszMoveableRegionId._cchStringData;
  __that->spszMoveableRegionId._cchStringDataCapacity = a2->spszMoveableRegionId._cchStringDataCapacity;
  v3 = a2->spszMoveableRegionId._pszStringData;
  a2->spszMoveableRegionId._pszStringData = 0LL;
  a2->spszMoveableRegionId._cchStringDataCapacity = 0LL;
  a2->spszMoveableRegionId._cchStringData = 0LL;
  __that->spszMoveableRegionId._pszStringData = v3;
  __that->spszMoveableRegionId._fCopied = 0;
  a2->spszMoveableRegionId._fCopied = 1;
  __that->spszMoveableUILanguage._cchStringData = a2->spszMoveableUILanguage._cchStringData;
  __that->spszMoveableUILanguage._cchStringDataCapacity = a2->spszMoveableUILanguage._cchStringDataCapacity;
  v4 = a2->spszMoveableUILanguage._pszStringData;
  a2->spszMoveableUILanguage._pszStringData = 0LL;
  a2->spszMoveableUILanguage._cchStringDataCapacity = 0LL;
  a2->spszMoveableUILanguage._cchStringData = 0LL;
  __that->spszMoveableUILanguage._pszStringData = v4;
  __that->spszMoveableUILanguage._fCopied = 0;
  a2->spszMoveableUILanguage._fCopied = 1;
  ullTimestamp = a2->ullTimestamp;
  p_ptr = &a2->spSuggestions.ptr_;
  __that->ullTimestamp = ullTimestamp;
  __that->spSuggestions.ptr_ = 0LL;
  if ( &__that->spSuggestions != (Microsoft::WRL::ComPtr<IObjectArray> *)p_ptr )
  {
    __that->spSuggestions.ptr_ = *p_ptr;
    *p_ptr = 0LL;
  }
}
