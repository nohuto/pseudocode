/*
 * XREFs of wil::details::ScopeExitFn__lambda_be729e7caf6a260f1cc704e69ea72016___::_ScopeExitFn__lambda_be729e7caf6a260f1cc704e69ea72016___ @ 0x1801AB028
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$2 @ 0x1801ADE7C (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_be729e7caf6a260f1cc704e69ea72016_::operator() @ 0x1801ABB30 (_lambda_be729e7caf6a260f1cc704e69ea72016_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_be729e7caf6a260f1cc704e69ea72016___::_ScopeExitFn__lambda_be729e7caf6a260f1cc704e69ea72016___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_be729e7caf6a260f1cc704e69ea72016_::operator()();
  }
  return result;
}
