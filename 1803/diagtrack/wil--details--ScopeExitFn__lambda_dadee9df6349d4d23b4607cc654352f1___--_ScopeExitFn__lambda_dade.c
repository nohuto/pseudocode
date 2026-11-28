/*
 * XREFs of wil::details::ScopeExitFn__lambda_dadee9df6349d4d23b4607cc654352f1___::_ScopeExitFn__lambda_dadee9df6349d4d23b4607cc654352f1___ @ 0x1800D719C
 * Callers:
 *     _Microsoft::Diagnostics::Metadata::Create_::_1_::dtor$0 @ 0x1800D75DA (_Microsoft--Diagnostics--Metadata--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_dadee9df6349d4d23b4607cc654352f1_::operator() @ 0x1800D71B4 (_lambda_dadee9df6349d4d23b4607cc654352f1_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_dadee9df6349d4d23b4607cc654352f1___::_ScopeExitFn__lambda_dadee9df6349d4d23b4607cc654352f1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_dadee9df6349d4d23b4607cc654352f1_::operator()();
  }
  return result;
}
