/*
 * XREFs of wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___ @ 0x18001EF84
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021ACD0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$2 @ 0x18021B4F1 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_77a6db2512878946ed8c51fb26183eb5_::operator() @ 0x18001F7A0 (_lambda_77a6db2512878946ed8c51fb26183eb5_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___::_lambda_call__lambda_77a6db2512878946ed8c51fb26183eb5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_77a6db2512878946ed8c51fb26183eb5_::operator()();
  }
  return result;
}
