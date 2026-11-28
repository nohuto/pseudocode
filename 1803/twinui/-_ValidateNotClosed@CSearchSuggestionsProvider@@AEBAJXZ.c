/*
 * XREFs of ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1802F4020
 * Callers:
 *     ?AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z @ 0x1802F35C0 (-AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z.c)
 *     ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1802F3630 (-AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 *     ?ClearHistory@CSearchSuggestionsProvider@@UEAAJXZ @ 0x1802F37B0 (-ClearHistory@CSearchSuggestionsProvider@@UEAAJXZ.c)
 *     ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x1802F3C10 (-SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_S.c)
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x1802F3CC0 (-SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z.c)
 *     ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1802F3DC0 (-SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 *     ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1802F3E00 (-UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchSuggestionsProvider::_ValidateNotClosed(CSearchSuggestionsProvider *this)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)this + 9);
  if ( !v1 )
    RoOriginateError(2147483667LL, 0LL);
  return v1 == 0 ? 0x80000013 : 0;
}
