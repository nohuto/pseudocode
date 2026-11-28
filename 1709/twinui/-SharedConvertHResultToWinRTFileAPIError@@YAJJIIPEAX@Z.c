/*
 * XREFs of ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x18041896C
 * Callers:
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1804188D0 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180069938 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?CheckAndReportError@@YAXJIZZ @ 0x180415564 (-CheckAndReportError@@YAXJIZZ.c)
 */

__int64 __fastcall SharedConvertHResultToWinRTFileAPIError(
        HRESULT hrOriginal,
        unsigned int a2,
        __int64 uResIdHomeGroupNotAvailable,
        void *uResIdSharingViolation)
{
  unsigned int v4; // edi
  bool v6; // zf
  bool v7; // zf
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  if ( hrOriginal >= 0 )
    goto LABEL_56;
  if ( hrOriginal >= -2147024864 )
  {
    if ( hrOriginal <= -2147024863 )
      goto LABEL_9;
    if ( hrOriginal <= -2144927706 )
      goto LABEL_10;
    if ( hrOriginal <= -2144927704 )
    {
LABEL_9:
      CheckAndReportError(hrOriginal, 0LL, uResIdHomeGroupNotAvailable, uResIdSharingViolation);
    }
    else if ( hrOriginal == -2144927198 )
    {
      CheckAndReportError(-2144927198, 0LL, uResIdHomeGroupNotAvailable, uResIdSharingViolation);
LABEL_8:
      v4 = hrOriginal;
      goto LABEL_54;
    }
  }
LABEL_10:
  if ( hrOriginal <= -2147024816 )
  {
    if ( hrOriginal == -2147024816 )
      goto LABEL_39;
    if ( hrOriginal <= -2147024891 )
    {
      if ( hrOriginal == -2147024891 )
        goto LABEL_53;
      if ( hrOriginal == -2147483638 || hrOriginal == -2147483634 || hrOriginal == -2147467263 )
        goto LABEL_8;
      if ( hrOriginal > -2147467262 )
      {
        if ( hrOriginal <= -2147467259 )
          goto LABEL_8;
        if ( hrOriginal != -2147287035 )
        {
          if ( hrOriginal != -2147286960 )
          {
            if ( (unsigned int)(hrOriginal + 2147024894) <= 1 )
            {
              v4 = -2147024894;
              goto LABEL_56;
            }
            goto LABEL_49;
          }
LABEL_39:
          v4 = -2147024713;
          goto LABEL_56;
        }
LABEL_53:
        v4 = -2147024891;
LABEL_54:
        if ( v4 == -2147024864 )
          goto LABEL_55;
LABEL_56:
        v7 = v4 == hrOriginal;
        goto LABEL_57;
      }
      goto LABEL_49;
    }
    if ( hrOriginal == -2147024882 || hrOriginal == -2147024877 )
      goto LABEL_8;
    if ( hrOriginal != -2147024864 )
    {
      if ( hrOriginal == -2147024863 )
        goto LABEL_53;
      if ( hrOriginal == -2147024857 )
        goto LABEL_8;
      v6 = hrOriginal == -2147024843;
      goto LABEL_48;
    }
    goto LABEL_55;
  }
  if ( hrOriginal <= -2147024540 )
  {
    if ( hrOriginal == -2147024540 )
      goto LABEL_8;
    v4 = -2147024809;
    switch ( hrOriginal )
    {
      case -2147024809:
      case -2147024773:
      case -2147024751:
      case -2147024735:
        goto LABEL_8;
      case -2147024713:
        goto LABEL_39;
      case -2147024690:
        goto LABEL_8;
      case -2147024674:
        goto LABEL_56;
    }
    goto LABEL_49;
  }
  if ( hrOriginal == -2147024094 )
    goto LABEL_53;
  if ( hrOriginal == -2147018887 )
    goto LABEL_8;
  if ( hrOriginal > -2144927712 )
  {
    if ( hrOriginal <= -2144927710 )
      goto LABEL_53;
    if ( hrOriginal <= -2144927706 )
      goto LABEL_49;
    if ( hrOriginal > -2144927704 )
    {
      if ( hrOriginal == -2144927200 )
        goto LABEL_8;
      v6 = hrOriginal == -2144927198;
LABEL_48:
      if ( v6 )
        goto LABEL_8;
      goto LABEL_49;
    }
LABEL_55:
    v4 = -2147024891;
    goto LABEL_56;
  }
LABEL_49:
  v4 = -2147023674;
  if ( hrOriginal == -2144927678 )
    goto LABEL_56;
  v7 = hrOriginal == -2147023674;
  if ( hrOriginal != -2147023674 )
  {
    if ( (unsigned int)(hrOriginal + 2144927675) > 1 )
      v4 = -2147467259;
    goto LABEL_56;
  }
LABEL_57:
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    0x579u,
    "internal\\onecoreuapshell\\private\\inc\\dataaccesshelpers.h",
    (const char *)(unsigned int)hrOriginal,
    !v7,
    "To 0x%x",
    v4);
  return v4;
}
