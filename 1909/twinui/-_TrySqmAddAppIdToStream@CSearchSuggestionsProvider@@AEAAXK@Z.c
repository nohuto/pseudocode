/*
 * XREFs of ?_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z @ 0x1803747D8
 * Callers:
 *     ?AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z @ 0x180373D50 (-AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z.c)
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x1803742C0 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 * Callees:
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180160F80 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSearchSuggestionsProvider::_TrySqmAddAppIdToStream(const unsigned __int16 **this, unsigned int a2)
{
  _BYTE v4[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( this[15] )
  {
    if ( (unsigned int)WinSqmIsOptedIn(this) )
    {
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v4, this[12]);
      WinSqmAddToStreamEx(0LL, a2, 1LL, v4, 0);
    }
  }
}
