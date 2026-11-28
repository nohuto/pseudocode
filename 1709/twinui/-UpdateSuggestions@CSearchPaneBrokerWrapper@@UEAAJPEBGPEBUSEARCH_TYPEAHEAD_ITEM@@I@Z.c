/*
 * XREFs of ?UpdateSuggestions@CSearchPaneBrokerWrapper@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1803A6380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::UpdateSuggestions(
        CSearchPaneBrokerWrapper *this,
        const wchar_t *pszQueryText,
        const SEARCH_TYPEAHEAD_ITEM *pSuggestions,
        __int64 cSuggestions)
{
  ISearchControlBroker *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spImplementation.ptr_;
  result = 0LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISearchControlBroker *, const wchar_t *, const SEARCH_TYPEAHEAD_ITEM *, __int64))ptr->UpdateSuggestions)(
             ptr,
             pszQueryText,
             pSuggestions,
             cSuggestions);
  return result;
}
