/*
 * XREFs of wil::ResultFromException__lambda_fe37711af8599045e44b7abdc274365d___ @ 0x180053F88
 * Callers:
 *     ?HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18016FC60 (-HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFea.c)
 * Callees:
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x1801704D8 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_fe37711af8599045e44b7abdc274365d___(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler **a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(*a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
