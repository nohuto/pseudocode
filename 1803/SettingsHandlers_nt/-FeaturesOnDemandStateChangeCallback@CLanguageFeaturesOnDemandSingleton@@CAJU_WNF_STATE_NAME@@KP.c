/*
 * XREFs of ?FeaturesOnDemandStateChangeCallback@CLanguageFeaturesOnDemandSingleton@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18016B8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800B2CA4 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CLanguageFeaturesOnDemandSingleton::FeaturesOnDemandStateChangeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        PVOID a4)
{
  unsigned int v4; // ebx
  signed int Error; // eax

  v4 = 0;
  if ( !(unsigned int)SHQueueUserWorkItem(
                        CLanguageFeaturesOnDemandSingleton::InitializationThreadProc,
                        a4,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        16) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      v4 = -1073741801;
      if ( Error != -2147024882 )
        return (unsigned int)-1073741267;
    }
  }
  return v4;
}
