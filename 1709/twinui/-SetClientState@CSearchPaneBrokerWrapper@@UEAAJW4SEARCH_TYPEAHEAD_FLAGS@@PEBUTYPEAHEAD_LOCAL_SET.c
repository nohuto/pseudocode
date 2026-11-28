/*
 * XREFs of ?SetClientState@CSearchPaneBrokerWrapper@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x1803A6280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::SetClientState(
        CSearchPaneBrokerWrapper *this,
        __int64 typeAheadFlags,
        const TYPEAHEAD_LOCAL_SETTINGS *pTypeAheadLocalSettings,
        const wchar_t *pszHistoryContext)
{
  ISearchControlBroker *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spImplementation.ptr_;
  result = 0LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISearchControlBroker *, __int64, const TYPEAHEAD_LOCAL_SETTINGS *, const wchar_t *))ptr->SetClientState)(
             ptr,
             typeAheadFlags,
             pTypeAheadLocalSettings,
             pszHistoryContext);
  return result;
}
