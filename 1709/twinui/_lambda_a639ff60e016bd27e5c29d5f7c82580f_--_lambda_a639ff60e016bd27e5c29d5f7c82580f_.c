/*
 * XREFs of _lambda_a639ff60e016bd27e5c29d5f7c82580f_::_lambda_a639ff60e016bd27e5c29d5f7c82580f_ @ 0x1801EC520
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___ @ 0x1801EB428 (Windows--Internal--ComTaskPool--QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___ @ 0x1801EBCE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_a639ff60e016bd27e5c29d5f7c82580f_::_lambda_a639ff60e016bd27e5c29d5f7c82580f_(
        CConnectedSearchShellService::LogWebResultClick::__l8::<lambda_a639ff60e016bd27e5c29d5f7c82580f> *__that,
        CConnectedSearchShellService::LogWebResultClick::__l8::<lambda_a639ff60e016bd27e5c29d5f7c82580f> *a2)
{
  IViewportData **p_ptr; // r8
  wchar_t *pszStringData; // rax
  wchar_t *v4; // rax

  __that->spThis.ptr_ = 0LL;
  if ( __that != a2 )
  {
    __that->spThis.ptr_ = a2->spThis.ptr_;
    a2->spThis.ptr_ = 0LL;
  }
  __that->spszMoveableImpressionGUID._cchStringData = a2->spszMoveableImpressionGUID._cchStringData;
  p_ptr = &a2->spViewportData.ptr_;
  __that->spszMoveableImpressionGUID._cchStringDataCapacity = a2->spszMoveableImpressionGUID._cchStringDataCapacity;
  pszStringData = a2->spszMoveableImpressionGUID._pszStringData;
  a2->spszMoveableImpressionGUID._pszStringData = 0LL;
  a2->spszMoveableImpressionGUID._cchStringDataCapacity = 0LL;
  a2->spszMoveableImpressionGUID._cchStringData = 0LL;
  __that->spszMoveableImpressionGUID._pszStringData = pszStringData;
  __that->spszMoveableImpressionGUID._fCopied = 0;
  a2->spszMoveableImpressionGUID._fCopied = 1;
  __that->spszMoveableTargetId._cchStringData = a2->spszMoveableTargetId._cchStringData;
  __that->spszMoveableTargetId._cchStringDataCapacity = a2->spszMoveableTargetId._cchStringDataCapacity;
  v4 = a2->spszMoveableTargetId._pszStringData;
  a2->spszMoveableTargetId._pszStringData = 0LL;
  a2->spszMoveableTargetId._cchStringDataCapacity = 0LL;
  a2->spszMoveableTargetId._cchStringData = 0LL;
  __that->spszMoveableTargetId._pszStringData = v4;
  __that->spszMoveableTargetId._fCopied = 0;
  a2->spszMoveableTargetId._fCopied = 1;
  __that->ullTimestamp = a2->ullTimestamp;
  __that->inputMethod = a2->inputMethod;
  __that->spViewportData.ptr_ = 0LL;
  if ( &__that->spViewportData != &a2->spViewportData )
  {
    __that->spViewportData.ptr_ = *p_ptr;
    *p_ptr = 0LL;
  }
  __that->viewMode = a2->viewMode;
}
