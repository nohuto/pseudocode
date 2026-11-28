/*
 * XREFs of _lambda_7493f8505f29850c4eea9ecdfeb5c183_::_lambda_7493f8505f29850c4eea9ecdfeb5c183_ @ 0x1801A7E8C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7493f8505f29850c4eea9ecdfeb5c183___ @ 0x1801A67D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_7493f8505f29850c4eea9ecdfeb5c183___.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_7493f8505f29850c4eea9ecdfeb5c183_::_lambda_7493f8505f29850c4eea9ecdfeb5c183_(
        CConnectedSearchShellService::LogSuggestionClick::__l26::<lambda_7493f8505f29850c4eea9ecdfeb5c183> *__that,
        CConnectedSearchShellService::LogSuggestionClick::__l26::<lambda_7493f8505f29850c4eea9ecdfeb5c183> *a2)
{
  IObjectArray **p_ptr; // r8
  wchar_t *pszStringData; // rax
  wchar_t *v4; // rax
  wchar_t *v5; // rax

  __that->spThis.ptr_ = 0LL;
  if ( __that != a2 )
  {
    __that->spThis.ptr_ = a2->spThis.ptr_;
    a2->spThis.ptr_ = 0LL;
  }
  __that->spszUILanguage._cchStringData = a2->spszUILanguage._cchStringData;
  p_ptr = &a2->spSuggestions.ptr_;
  __that->spszUILanguage._cchStringDataCapacity = a2->spszUILanguage._cchStringDataCapacity;
  pszStringData = a2->spszUILanguage._pszStringData;
  a2->spszUILanguage._pszStringData = 0LL;
  a2->spszUILanguage._cchStringDataCapacity = 0LL;
  a2->spszUILanguage._cchStringData = 0LL;
  __that->spszUILanguage._pszStringData = pszStringData;
  __that->spszUILanguage._fCopied = 0;
  a2->spszUILanguage._fCopied = 1;
  __that->spSuggestions.ptr_ = 0LL;
  if ( &__that->spSuggestions != &a2->spSuggestions )
  {
    __that->spSuggestions.ptr_ = *p_ptr;
    *p_ptr = 0LL;
  }
  __that->spszMoveablePartialQuery._cchStringData = a2->spszMoveablePartialQuery._cchStringData;
  __that->spszMoveablePartialQuery._cchStringDataCapacity = a2->spszMoveablePartialQuery._cchStringDataCapacity;
  v4 = a2->spszMoveablePartialQuery._pszStringData;
  a2->spszMoveablePartialQuery._pszStringData = 0LL;
  a2->spszMoveablePartialQuery._cchStringDataCapacity = 0LL;
  a2->spszMoveablePartialQuery._cchStringData = 0LL;
  __that->spszMoveablePartialQuery._pszStringData = v4;
  __that->spszMoveablePartialQuery._fCopied = 0;
  a2->spszMoveablePartialQuery._fCopied = 1;
  __that->uClickedItemPosition = a2->uClickedItemPosition;
  __that->uMaxQueryLengthWithSuggestion = a2->uMaxQueryLengthWithSuggestion;
  __that->spszMoveableConversationId._cchStringData = a2->spszMoveableConversationId._cchStringData;
  __that->spszMoveableConversationId._cchStringDataCapacity = a2->spszMoveableConversationId._cchStringDataCapacity;
  v5 = a2->spszMoveableConversationId._pszStringData;
  a2->spszMoveableConversationId._pszStringData = 0LL;
  a2->spszMoveableConversationId._cchStringDataCapacity = 0LL;
  a2->spszMoveableConversationId._cchStringData = 0LL;
  __that->spszMoveableConversationId._pszStringData = v5;
  __that->spszMoveableConversationId._fCopied = 0;
  a2->spszMoveableConversationId._fCopied = 1;
}
