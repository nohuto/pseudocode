/*
 * XREFs of ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18044B060
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x180056B74 (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1804474C0 (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 */

void __fastcall UserOobeHostAppManager::v_OnLaunch(UserOobeHostAppManager *this, HRESULT launchResult)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<19,long>(launchResult);
}
