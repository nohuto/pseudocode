/*
 * XREFs of ?s_DSACandidateDestroyCB@@YAHPEAUCMCCandidate@@PEAX@Z @ 0x1804570F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_DSACandidateDestroyCB(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*p);
    --g_cMCObjects;
  }
  return 1LL;
}
