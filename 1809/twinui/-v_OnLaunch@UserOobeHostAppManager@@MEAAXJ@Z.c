/*
 * XREFs of ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x180430BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x1800221CC (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0BB@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x18042D1A0 (--$HandleEvent@$0BB@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 */

void __fastcall UserOobeHostAppManager::v_OnLaunch(UserOobeHostAppManager *this, unsigned int a2)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<17,long>(a2);
}
