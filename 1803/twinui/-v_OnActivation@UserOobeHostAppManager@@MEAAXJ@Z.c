/*
 * XREFs of ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x1803E5DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x180056938 (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0N@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1803E2A40 (--$HandleEvent@$0N@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 */

void __fastcall UserOobeHostAppManager::v_OnActivation(UserOobeHostAppManager *this, int a2)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<13,long>(a2);
}
