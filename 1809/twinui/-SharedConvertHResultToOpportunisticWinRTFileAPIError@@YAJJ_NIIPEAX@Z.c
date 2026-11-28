/*
 * XREFs of ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803D0230
 * Callers:
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x1803CC7AC (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803D02D4 (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
 */

__int64 __fastcall SharedConvertHResultToOpportunisticWinRTFileAPIError(
        char *a1,
        __int64 a2,
        unsigned int a3,
        void *a4)
{
  __int64 result; // rax
  bool v5; // zf

  result = 0LL;
  if ( (int)a1 >= 0 )
    return result;
  if ( (int)a1 <= -2147024674 )
  {
    if ( (_DWORD)a1 == -2147024674 || (_DWORD)a1 == -2147287035 )
      return result;
    if ( (int)a1 > -2147024895 )
    {
      if ( (int)a1 <= -2147024893 || (_DWORD)a1 == -2147024891 )
        return result;
      if ( (int)a1 > -2147024865 )
      {
        if ( (int)a1 > -2147024863 && (_DWORD)a1 != -2147024843 )
        {
          v5 = (_DWORD)a1 == -2147024829;
          goto LABEL_19;
        }
        return result;
      }
    }
    return SharedConvertHResultToWinRTFileAPIError(a1, 0x800700DE, a3, a4);
  }
  if ( (_DWORD)a1 == -2147023693 )
    return result;
  if ( (int)a1 <= -2144927712 )
    return SharedConvertHResultToWinRTFileAPIError(a1, 0x800700DE, a3, a4);
  if ( (int)a1 <= -2144927710 )
    return result;
  if ( (int)a1 <= -2144927706 )
    return SharedConvertHResultToWinRTFileAPIError(a1, 0x800700DE, a3, a4);
  if ( (int)a1 > -2144927704 && (_DWORD)a1 != -2144927231 )
  {
    v5 = (_DWORD)a1 == -2144927198;
LABEL_19:
    if ( v5 )
      return result;
    return SharedConvertHResultToWinRTFileAPIError(a1, 0x800700DE, a3, a4);
  }
  return result;
}
