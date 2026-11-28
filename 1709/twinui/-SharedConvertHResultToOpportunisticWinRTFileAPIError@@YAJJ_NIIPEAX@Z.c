/*
 * XREFs of ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1804188D0
 * Callers:
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180414EB0 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x18041896C (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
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
  if ( hrOriginal <= -2147024674 )
  {
    if ( hrOriginal == -2147024674 || hrOriginal == -2147287035 )
      return result;
    if ( hrOriginal > -2147024895 )
    {
      if ( hrOriginal <= -2147024893 || hrOriginal == -2147024891 )
        return result;
      if ( hrOriginal > -2147024865 )
      {
        if ( hrOriginal > -2147024863 && hrOriginal != -2147024843 )
        {
          v5 = hrOriginal == -2147024829;
          goto LABEL_19;
        }
        return result;
      }
    }
    return SharedConvertHResultToWinRTFileAPIError(hrOriginal, 0x800700DE, fTry, uResIdHomeGroupNotAvailable);
  }
  if ( hrOriginal == -2147023693 )
    return result;
  if ( hrOriginal <= -2144927712 )
    return SharedConvertHResultToWinRTFileAPIError(hrOriginal, 0x800700DE, fTry, uResIdHomeGroupNotAvailable);
  if ( hrOriginal <= -2144927710 )
    return result;
  if ( hrOriginal <= -2144927706 )
    return SharedConvertHResultToWinRTFileAPIError(hrOriginal, 0x800700DE, fTry, uResIdHomeGroupNotAvailable);
  if ( hrOriginal > -2144927704 && hrOriginal != -2144927231 )
  {
    v5 = hrOriginal == -2144927198;
LABEL_19:
    if ( v5 )
      return result;
    return SharedConvertHResultToWinRTFileAPIError(hrOriginal, 0x800700DE, fTry, uResIdHomeGroupNotAvailable);
  }
  return result;
}
