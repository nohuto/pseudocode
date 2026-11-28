/*
 * XREFs of ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18044AE90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x180056B74 (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1804475A4 (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 */

void __fastcall UserOobeHostAppManager::v_OnActivation(UserOobeHostAppManager *this, HRESULT activationResult)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,long>(activationResult);
}
