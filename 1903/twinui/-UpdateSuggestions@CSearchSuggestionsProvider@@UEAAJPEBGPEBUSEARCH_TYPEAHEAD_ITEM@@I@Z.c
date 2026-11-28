/*
 * XREFs of ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180375490
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18002B658 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1803756D0 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 *     ?s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CAJPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180375B1C (-s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CAJPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 */

HRESULT __fastcall CSearchSuggestionsProvider::UpdateSuggestions(
        CSearchSuggestionsProvider *this,
        wchar_t *pszQueryText,
        const SEARCH_TYPEAHEAD_ITEM *pSuggestions,
        unsigned int cSuggestions)
{
  HRESULT result; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  v9 = 0;
  if ( result >= 0 )
  {
    result = CSearchSuggestionsProvider::s_ValidateSuggestionStringLength(pSuggestions, cSuggestions);
    if ( result >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x400) != 0 )
      {
        if ( pszQueryText )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( pszQueryText[v10] );
          v9 = CalculateZobelHash((unsigned __int8 *)pszQueryText, 2 * v10);
        }
        McTemplateU0q(
          &Microsoft_Windows_Shell_Core_Provider_Context,
          &TypeAhead_ExternalResults_Stop,
          (const _GUID *)v9);
      }
      return (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>_vtbl *, wchar_t *, const SEARCH_TYPEAHEAD_ITEM *, _QWORD))this->QueryInterface
              + 8))(
               this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IServiceProvider,IWeakReferenceSource,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider,IWeakReferenceSource,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>::Windows::Foundation::IClosable::IInspectable::IUnknown::__vftable,
               pszQueryText,
               pSuggestions,
               cSuggestions);
    }
  }
  return result;
}
