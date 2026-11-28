/*
 * XREFs of wil::details::lambda_call__lambda_79c1a51201aec06f147ddac4f60a24a4___::_lambda_call__lambda_79c1a51201aec06f147ddac4f60a24a4___ @ 0x1801610AC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x1802A94F4 (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_79c1a51201aec06f147ddac4f60a24a4_::operator() @ 0x1801E6BA8 (_lambda_79c1a51201aec06f147ddac4f60a24a4_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_79c1a51201aec06f147ddac4f60a24a4___::_lambda_call__lambda_79c1a51201aec06f147ddac4f60a24a4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_79c1a51201aec06f147ddac4f60a24a4_::operator()();
  }
  return result;
}
