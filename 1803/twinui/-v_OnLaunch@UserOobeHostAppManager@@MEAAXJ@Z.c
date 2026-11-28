/*
 * XREFs of ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x1803E5F60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x180056938 (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0BB@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1803E296C (--$HandleEvent@$0BB@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 */

void __fastcall UserOobeHostAppManager::v_OnLaunch(UserOobeHostAppManager *this, unsigned int a2)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<17,long>(a2);
}
