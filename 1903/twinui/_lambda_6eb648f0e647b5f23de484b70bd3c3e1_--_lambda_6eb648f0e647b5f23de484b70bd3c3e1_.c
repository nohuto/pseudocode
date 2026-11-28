/*
 * XREFs of _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::_lambda_6eb648f0e647b5f23de484b70bd3c3e1_ @ 0x1801A7CA4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6eb648f0e647b5f23de484b70bd3c3e1___ @ 0x1801A6724 (Windows--Internal--ComTaskPool--QueueTask__lambda_6eb648f0e647b5f23de484b70bd3c3e1___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_6eb648f0e647b5f23de484b70bd3c3e1_::_lambda_6eb648f0e647b5f23de484b70bd3c3e1_(
        CConnectedSearchShellService::LogTemplateError::__l17::<lambda_6eb648f0e647b5f23de484b70bd3c3e1> *__that,
        CConnectedSearchShellService::LogTemplateError::__l17::<lambda_6eb648f0e647b5f23de484b70bd3c3e1> *a2)
{
  wchar_t *pszStringData; // rax
  wchar_t *v3; // rax
  wchar_t *v4; // rax
  wchar_t *v5; // rax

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
  __that->ullTimestamp = a2->ullTimestamp;
  __that->spszMoveableTemplateId._cchStringData = a2->spszMoveableTemplateId._cchStringData;
  __that->spszMoveableTemplateId._cchStringDataCapacity = a2->spszMoveableTemplateId._cchStringDataCapacity;
  v3 = a2->spszMoveableTemplateId._pszStringData;
  a2->spszMoveableTemplateId._pszStringData = 0LL;
  a2->spszMoveableTemplateId._cchStringDataCapacity = 0LL;
  a2->spszMoveableTemplateId._cchStringData = 0LL;
  __that->spszMoveableTemplateId._pszStringData = v3;
  __that->spszMoveableTemplateId._fCopied = 0;
  a2->spszMoveableTemplateId._fCopied = 1;
  __that->spszMoveableTargetId._cchStringData = a2->spszMoveableTargetId._cchStringData;
  __that->spszMoveableTargetId._cchStringDataCapacity = a2->spszMoveableTargetId._cchStringDataCapacity;
  v4 = a2->spszMoveableTargetId._pszStringData;
  a2->spszMoveableTargetId._pszStringData = 0LL;
  a2->spszMoveableTargetId._cchStringDataCapacity = 0LL;
  a2->spszMoveableTargetId._cchStringData = 0LL;
  __that->spszMoveableTargetId._pszStringData = v4;
  __that->spszMoveableTargetId._fCopied = 0;
  a2->spszMoveableTargetId._fCopied = 1;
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
