/*
 * XREFs of _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::_lambda_b5e993972c3b5b1fd744d6c7858c99f6_ @ 0x1801ED2D8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b5e993972c3b5b1fd744d6c7858c99f6___ @ 0x1801EBE7C (Windows--Internal--ComTaskPool--QueueTask__lambda_b5e993972c3b5b1fd744d6c7858c99f6___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_b5e993972c3b5b1fd744d6c7858c99f6_::_lambda_b5e993972c3b5b1fd744d6c7858c99f6_(
        CConnectedSearchShellService::LogHttpError::__l17::<lambda_b5e993972c3b5b1fd744d6c7858c99f6> *__that,
        CConnectedSearchShellService::LogHttpError::__l17::<lambda_b5e993972c3b5b1fd744d6c7858c99f6> *a2)
{
  IStream **p_ptr; // r8
  wchar_t *pszStringData; // rax
  wchar_t *v4; // rax
  wchar_t *v5; // rax

  __that->spThis.ptr_ = 0LL;
  if ( __that != a2 )
  {
    __that->spThis.ptr_ = a2->spThis.ptr_;
    a2->spThis.ptr_ = 0LL;
  }
  __that->spszMoveableImpressionGUID._cchStringData = a2->spszMoveableImpressionGUID._cchStringData;
  p_ptr = &a2->spstmHttpResponse.ptr_;
  __that->spszMoveableImpressionGUID._cchStringDataCapacity = a2->spszMoveableImpressionGUID._cchStringDataCapacity;
  pszStringData = a2->spszMoveableImpressionGUID._pszStringData;
  a2->spszMoveableImpressionGUID._pszStringData = 0LL;
  a2->spszMoveableImpressionGUID._cchStringDataCapacity = 0LL;
  a2->spszMoveableImpressionGUID._cchStringData = 0LL;
  __that->spszMoveableImpressionGUID._pszStringData = pszStringData;
  __that->spszMoveableImpressionGUID._fCopied = 0;
  a2->spszMoveableImpressionGUID._fCopied = 1;
  __that->ullTimestamp = a2->ullTimestamp;
  __that->spszMoveableUrl._cchStringData = a2->spszMoveableUrl._cchStringData;
  __that->spszMoveableUrl._cchStringDataCapacity = a2->spszMoveableUrl._cchStringDataCapacity;
  v4 = a2->spszMoveableUrl._pszStringData;
  a2->spszMoveableUrl._pszStringData = 0LL;
  a2->spszMoveableUrl._cchStringDataCapacity = 0LL;
  a2->spszMoveableUrl._cchStringData = 0LL;
  __that->spszMoveableUrl._pszStringData = v4;
  __that->spszMoveableUrl._fCopied = 0;
  a2->spszMoveableUrl._fCopied = 1;
  __that->spstmHttpResponse.ptr_ = 0LL;
  if ( &__that->spstmHttpResponse != &a2->spstmHttpResponse )
  {
    __that->spstmHttpResponse.ptr_ = *p_ptr;
    *p_ptr = 0LL;
  }
  __that->spszMoveableTracingData._cchStringData = a2->spszMoveableTracingData._cchStringData;
  __that->spszMoveableTracingData._cchStringDataCapacity = a2->spszMoveableTracingData._cchStringDataCapacity;
  v5 = a2->spszMoveableTracingData._pszStringData;
  a2->spszMoveableTracingData._pszStringData = 0LL;
  a2->spszMoveableTracingData._cchStringDataCapacity = 0LL;
  a2->spszMoveableTracingData._cchStringData = 0LL;
  __that->spszMoveableTracingData._pszStringData = v5;
  __that->spszMoveableTracingData._fCopied = 0;
  a2->spszMoveableTracingData._fCopied = 1;
  __that->hrError = a2->hrError;
}
