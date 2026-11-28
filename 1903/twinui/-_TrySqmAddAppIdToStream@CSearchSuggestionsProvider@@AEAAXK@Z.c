/*
 * XREFs of ?_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z @ 0x180375668
 * Callers:
 *     ?AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z @ 0x180374BE0 (-AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z.c)
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x180375150 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 * Callees:
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180161AB0 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSearchSuggestionsProvider::_TrySqmAddAppIdToStream(
        CSearchSuggestionsProvider *this,
        unsigned int dwDatapointId)
{
  _SQM_STREAM_ENTRY_EX streamRow; // [rsp+30h] [rbp-18h] BYREF

  if ( this->_spszPackageFamilyName._pszStringData )
  {
    if ( (unsigned int)WinSqmIsOptedIn(this) )
    {
      WinSqmCreateStringStreamEntryEx(&streamRow, this->_spszAppId._pszStringData);
      WinSqmAddToStreamEx(0LL, dwDatapointId, 1LL, &streamRow, 0);
    }
  }
}
