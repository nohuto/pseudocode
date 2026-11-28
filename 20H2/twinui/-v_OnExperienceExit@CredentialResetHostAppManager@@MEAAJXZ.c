/*
 * XREFs of ?v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ @ 0x1804169B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009C670 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall CredentialResetHostAppManager::v_OnExperienceExit(wil::details **this, void *a2)
{
  wil::details::SetEvent(this[4], a2);
  return 0LL;
}
