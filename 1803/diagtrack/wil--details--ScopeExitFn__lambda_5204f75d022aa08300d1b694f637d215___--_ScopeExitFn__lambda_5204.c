/*
 * XREFs of wil::details::ScopeExitFn__lambda_5204f75d022aa08300d1b694f637d215___::_ScopeExitFn__lambda_5204f75d022aa08300d1b694f637d215___ @ 0x1801AAEB8
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions_::_1_::dtor$1 @ 0x1801ACD03 (_Microsoft--Diagnostics--EventTranscriptManager--DeleteTagDescriptions_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_5204f75d022aa08300d1b694f637d215_::operator() @ 0x1801AB754 (_lambda_5204f75d022aa08300d1b694f637d215_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5204f75d022aa08300d1b694f637d215___::_ScopeExitFn__lambda_5204f75d022aa08300d1b694f637d215___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_5204f75d022aa08300d1b694f637d215_::operator()();
  }
  return result;
}
