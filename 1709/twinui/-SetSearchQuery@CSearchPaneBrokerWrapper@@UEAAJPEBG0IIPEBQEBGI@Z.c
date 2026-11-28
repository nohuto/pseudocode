/*
 * XREFs of ?SetSearchQuery@CSearchPaneBrokerWrapper@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x1803A62B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::SetSearchQuery(
        CSearchPaneBrokerWrapper *this,
        const wchar_t *pszQueryText,
        const wchar_t *pszLanguage,
        __int64 ulCompositionStart,
        unsigned int ulCompositionLength,
        const wchar_t *const *ppszLinguisticAlternatives,
        unsigned int cLinguisticAlternatives)
{
  ISearchControlBroker *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spImplementation.ptr_;
  result = 0LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISearchControlBroker *, const wchar_t *, const wchar_t *, __int64, unsigned int, const wchar_t *const *, unsigned int))ptr->SetSearchQuery)(
             ptr,
             pszQueryText,
             pszLanguage,
             ulCompositionStart,
             ulCompositionLength,
             ppszLinguisticAlternatives,
             cLinguisticAlternatives);
  return result;
}
