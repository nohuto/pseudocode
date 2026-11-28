/*
 * XREFs of wil::details::lambda_call__lambda_0aff9af54aa8cfb7dc0893990080540f___::_lambda_call__lambda_0aff9af54aa8cfb7dc0893990080540f___ @ 0x18001947C
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801187A8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor$8 @ 0x180118F65 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_1_--dtor$8.c)
 * Callees:
 *     _lambda_0aff9af54aa8cfb7dc0893990080540f_::operator() @ 0x1800194D4 (_lambda_0aff9af54aa8cfb7dc0893990080540f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_0aff9af54aa8cfb7dc0893990080540f___::_lambda_call__lambda_0aff9af54aa8cfb7dc0893990080540f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 56) )
  {
    *(_BYTE *)(a1 + 56) = 0;
    return lambda_0aff9af54aa8cfb7dc0893990080540f_::operator()();
  }
  return result;
}
