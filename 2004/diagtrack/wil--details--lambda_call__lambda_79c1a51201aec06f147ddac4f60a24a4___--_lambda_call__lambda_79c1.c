/*
 * XREFs of wil::details::lambda_call__lambda_79c1a51201aec06f147ddac4f60a24a4___::_lambda_call__lambda_79c1a51201aec06f147ddac4f60a24a4___ @ 0x18015AB0C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x1802A9A66 (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_79c1a51201aec06f147ddac4f60a24a4_::operator() @ 0x1801E5468 (_lambda_79c1a51201aec06f147ddac4f60a24a4_--operator().c)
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
