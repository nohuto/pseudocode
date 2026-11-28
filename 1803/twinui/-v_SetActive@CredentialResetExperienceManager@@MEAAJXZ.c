/*
 * XREFs of ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ @ 0x1802819E0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x180281770 (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 */

__int64 __fastcall CredentialResetExperienceManager::v_SetActive(CredentialResetExperienceManager *this)
{
  CredentialResetExperienceManager::s_ReportRunning(1u);
  return 0LL;
}
