/*
 * XREFs of _lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a_ @ 0x1801A73A4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1fd1bf9160e321a948b819d0d641b6cc___ @ 0x1801A600C (Windows--Internal--ComTaskPool--QueueTask__lambda_1fd1bf9160e321a948b819d0d641b6cc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d21a2757dd3ecc21749780920ddcb7a___ @ 0x1801A6554 (Windows--Internal--ComTaskPool--QueueTask__lambda_5d21a2757dd3ecc21749780920ddcb7a___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a_(
        CConnectedSearchShellService::LogLocalResultClick::__l11::<lambda_5d21a2757dd3ecc21749780920ddcb7a> *__that,
        CConnectedSearchShellService::LogLocalResultClick::__l11::<lambda_5d21a2757dd3ecc21749780920ddcb7a> *a2)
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
  __that->spszMoveableTelemetryId._cchStringData = a2->spszMoveableTelemetryId._cchStringData;
  __that->spszMoveableTelemetryId._cchStringDataCapacity = a2->spszMoveableTelemetryId._cchStringDataCapacity;
  v4 = a2->spszMoveableTelemetryId._pszStringData;
  a2->spszMoveableTelemetryId._pszStringData = 0LL;
  a2->spszMoveableTelemetryId._cchStringDataCapacity = 0LL;
  a2->spszMoveableTelemetryId._cchStringData = 0LL;
  __that->spszMoveableTelemetryId._pszStringData = v4;
  __that->spszMoveableTelemetryId._fCopied = 0;
  a2->spszMoveableTelemetryId._fCopied = 1;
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
