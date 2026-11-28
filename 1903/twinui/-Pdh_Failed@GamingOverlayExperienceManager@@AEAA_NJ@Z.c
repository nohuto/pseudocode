/*
 * XREFs of ?Pdh_Failed@GamingOverlayExperienceManager@@AEAA_NJ@Z @ 0x180252E14
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall GamingOverlayExperienceManager::Pdh_Failed(GamingOverlayExperienceManager *this, int status)
{
  char result; // al
  unsigned int v3; // ecx

  result = 0;
  if ( status > 0 )
    v3 = (unsigned __int16)status | 0x80070000;
  else
    v3 = status;
  if ( v3 )
  {
    if ( status != -2147481643 )
      return 1;
  }
  return result;
}
