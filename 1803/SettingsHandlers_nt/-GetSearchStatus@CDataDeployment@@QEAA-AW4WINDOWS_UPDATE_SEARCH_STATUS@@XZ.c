/*
 * XREFs of ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x180225FC8
 * Callers:
 *     ?FetchResourcesFromWU@CLanguageDescriptionLogic@@QEAAJXZ @ 0x18005445C (-FetchResourcesFromWU@CLanguageDescriptionLogic@@QEAAJXZ.c)
 *     ?IsResourceAvailableToDownload@CLanguageDescriptionLogic@@QEAA_NPEBG@Z @ 0x1800544BC (-IsResourceAvailableToDownload@CLanguageDescriptionLogic@@QEAA_NPEBG@Z.c)
 *     ?_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054640 (-_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataDeployment::GetSearchStatus(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v2; // rdi

  v1 = a1 + 6;
  v2 = a1;
  AcquireSRWLockShared(a1 + 6);
  LODWORD(v2) = v2[5].Ptr;
  ReleaseSRWLockShared(v1);
  return (unsigned int)v2;
}
