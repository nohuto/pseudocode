/*
 * XREFs of _lambda_c9ce3e2dcc121b987b961aed7528f38a_::_lambda_c9ce3e2dcc121b987b961aed7528f38a__0 @ 0x1801ED47C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___ @ 0x1801EB5BC (Windows--Internal--ComTaskPool--QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c9ce3e2dcc121b987b961aed7528f38a___ @ 0x1801EBF94 (Windows--Internal--ComTaskPool--QueueTask__lambda_c9ce3e2dcc121b987b961aed7528f38a___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_c9ce3e2dcc121b987b961aed7528f38a_::_lambda_c9ce3e2dcc121b987b961aed7528f38a__0(
        CConnectedSearchShellService::LogAppBarClick::__l11::<lambda_c9ce3e2dcc121b987b961aed7528f38a> *__that,
        CConnectedSearchShellService::LogAppBarClick::__l11::<lambda_c9ce3e2dcc121b987b961aed7528f38a> *a2)
{
  wchar_t *pszStringData; // rax
  wchar_t *v3; // rax
  wchar_t *v4; // rax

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
  __that->spszMoveableTargetId._cchStringData = a2->spszMoveableTargetId._cchStringData;
  __that->spszMoveableTargetId._cchStringDataCapacity = a2->spszMoveableTargetId._cchStringDataCapacity;
  v3 = a2->spszMoveableTargetId._pszStringData;
  a2->spszMoveableTargetId._pszStringData = 0LL;
  a2->spszMoveableTargetId._cchStringDataCapacity = 0LL;
  a2->spszMoveableTargetId._cchStringData = 0LL;
  __that->spszMoveableTargetId._pszStringData = v3;
  __that->spszMoveableTargetId._fCopied = 0;
  a2->spszMoveableTargetId._fCopied = 1;
  __that->ullTimestamp = a2->ullTimestamp;
  __that->spszMoveableCommandId._cchStringData = a2->spszMoveableCommandId._cchStringData;
  __that->spszMoveableCommandId._cchStringDataCapacity = a2->spszMoveableCommandId._cchStringDataCapacity;
  v4 = a2->spszMoveableCommandId._pszStringData;
  a2->spszMoveableCommandId._pszStringData = 0LL;
  a2->spszMoveableCommandId._cchStringDataCapacity = 0LL;
  a2->spszMoveableCommandId._cchStringData = 0LL;
  __that->spszMoveableCommandId._pszStringData = v4;
  __that->spszMoveableCommandId._fCopied = 0;
  a2->spszMoveableCommandId._fCopied = 1;
  __that->viewMode = a2->viewMode;
}
