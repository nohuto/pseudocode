/*
 * XREFs of ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803F0860
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803ECD74 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803F0910 (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
 */

HRESULT __fastcall SharedConvertHResultToOpportunisticWinRTFileAPIError(
        HRESULT hrOriginal,
        bool a2,
        unsigned int fTry,
        void *uResIdHomeGroupNotAvailable)
{
  HRESULT result; // eax
  bool v5; // zf

  result = 0;
  if ( hrOriginal >= 0 )
    return result;
  if ( hrOriginal > -2147024674 )
  {
    if ( hrOriginal == -2147023693 )
      return result;
    if ( hrOriginal > -2144927712 )
    {
      if ( hrOriginal <= -2144927710 )
        return result;
      if ( hrOriginal > -2144927706 )
      {
        if ( hrOriginal <= -2144927704 )
          return result;
        if ( hrOriginal > -2144927233 )
        {
          if ( hrOriginal <= -2144927231 )
            return result;
          v5 = hrOriginal == -2144927198;
LABEL_20:
          if ( v5 )
            return result;
          return SharedConvertHResultToWinRTFileAPIError(hrOriginal, 0x800700DE, fTry, uResIdHomeGroupNotAvailable);
        }
      }
    }
    return SharedConvertHResultToWinRTFileAPIError(hrOriginal, 0x800700DE, fTry, uResIdHomeGroupNotAvailable);
  }
  if ( hrOriginal == -2147024674 || hrOriginal == -2147287035 )
    return result;
  if ( hrOriginal <= -2147024895 )
    return SharedConvertHResultToWinRTFileAPIError(hrOriginal, 0x800700DE, fTry, uResIdHomeGroupNotAvailable);
  if ( hrOriginal <= -2147024893 || hrOriginal == -2147024891 )
    return result;
  if ( hrOriginal <= -2147024865 )
    return SharedConvertHResultToWinRTFileAPIError(hrOriginal, 0x800700DE, fTry, uResIdHomeGroupNotAvailable);
  if ( hrOriginal > -2147024863 && hrOriginal != -2147024843 )
  {
    v5 = hrOriginal == -2147024829;
    goto LABEL_20;
  }
  return result;
}
