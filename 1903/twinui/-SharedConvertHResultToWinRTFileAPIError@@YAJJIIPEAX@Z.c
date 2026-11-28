/*
 * XREFs of ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803F0910
 * Callers:
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803F0860 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180041AE8 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?CheckAndReportError@@YAJJIZZ @ 0x1803ED7EC (-CheckAndReportError@@YAJJIZZ.c)
 */

__int64 __fastcall SharedConvertHResultToWinRTFileAPIError(
        HRESULT hrOriginal,
        unsigned int a2,
        __int64 uResIdHomeGroupNotAvailable,
        void *uResIdSharingViolation)
{
  unsigned int v4; // edi
  bool v6; // zf
  bool v8; // zf
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  if ( hrOriginal >= 0 )
    goto LABEL_26;
  if ( hrOriginal >= -2147024864 )
  {
    if ( hrOriginal <= -2147024863 )
      goto LABEL_8;
    if ( hrOriginal <= -2144927706 )
      goto LABEL_9;
    if ( hrOriginal <= -2144927704 )
    {
LABEL_8:
      CheckAndReportError(hrOriginal, 0LL, uResIdHomeGroupNotAvailable, uResIdSharingViolation);
    }
    else if ( hrOriginal == -2144927198 )
    {
      CheckAndReportError(-2144927198, 0LL, uResIdHomeGroupNotAvailable, uResIdSharingViolation);
LABEL_67:
      v4 = hrOriginal;
LABEL_24:
      if ( v4 == -2147024864 )
        goto LABEL_25;
LABEL_26:
      v6 = v4 == hrOriginal;
      goto LABEL_27;
    }
  }
LABEL_9:
  v4 = -2147024713;
  if ( hrOriginal > -2147024751 )
  {
    if ( hrOriginal <= -2144927710 )
    {
      if ( hrOriginal >= -2144927711 )
        goto LABEL_25;
      if ( hrOriginal == -2147024735 )
        goto LABEL_67;
      v6 = hrOriginal == -2147024713;
      switch ( hrOriginal )
      {
        case -2147024713:
          goto LABEL_27;
        case -2147024690:
          goto LABEL_67;
        case -2147024674:
          v4 = -2147024809;
          goto LABEL_26;
        case -2147024540:
          goto LABEL_67;
        case -2147024094:
          goto LABEL_25;
        case -2147023673:
          goto LABEL_67;
      }
      v8 = hrOriginal == -2147018887;
      goto LABEL_41;
    }
    if ( hrOriginal > -2144927681 )
    {
      if ( hrOriginal >= -2144927232
        && (hrOriginal <= -2144927231 || hrOriginal == -2144927200 || hrOriginal == -2144927198) )
      {
        goto LABEL_67;
      }
      goto LABEL_20;
    }
    if ( hrOriginal != -2144927681 )
    {
      if ( hrOriginal <= -2144927708 )
        goto LABEL_61;
      if ( hrOriginal <= -2144927706 )
        goto LABEL_20;
      if ( hrOriginal <= -2144927704 )
        goto LABEL_25;
      if ( hrOriginal != -2144927694 )
        goto LABEL_20;
LABEL_60:
      v4 = -2147024857;
      goto LABEL_26;
    }
LABEL_62:
    v4 = -2147024877;
    goto LABEL_26;
  }
  if ( hrOriginal == -2147024751 )
    goto LABEL_67;
  if ( hrOriginal <= -2147024882 )
  {
    if ( hrOriginal == -2147024882 )
      goto LABEL_67;
    if ( hrOriginal <= -2147287035 )
    {
      if ( hrOriginal == -2147287035 )
      {
LABEL_25:
        v4 = -2147024891;
        goto LABEL_26;
      }
      if ( hrOriginal == -2147483638
        || hrOriginal == -2147483634
        || hrOriginal == -2147467263
        || hrOriginal > -2147467262 && hrOriginal <= -2147467259 )
      {
        goto LABEL_67;
      }
      goto LABEL_20;
    }
    if ( hrOriginal == -2147286960 )
      goto LABEL_26;
    if ( hrOriginal <= -2147024895 )
      goto LABEL_20;
    if ( hrOriginal > -2147024893 )
    {
      if ( hrOriginal == -2147024891 )
        goto LABEL_25;
      goto LABEL_20;
    }
LABEL_61:
    v4 = -2147024894;
    goto LABEL_26;
  }
  switch ( hrOriginal )
  {
    case -2147024877:
      goto LABEL_62;
    case -2147024864:
    case -2147024863:
      goto LABEL_25;
    case -2147024857:
      goto LABEL_60;
    case -2147024843:
      goto LABEL_67;
    case -2147024816:
      goto LABEL_26;
    case -2147024809:
      goto LABEL_67;
  }
  v8 = hrOriginal == -2147024773;
LABEL_41:
  if ( v8 )
    goto LABEL_67;
LABEL_20:
  v4 = -2147023674;
  if ( hrOriginal == -2144927678 )
    goto LABEL_26;
  v6 = hrOriginal == -2147023674;
  if ( hrOriginal != -2147023674 )
  {
    if ( (unsigned int)(hrOriginal + 2144927675) <= 1 )
      goto LABEL_26;
    v4 = -2147467259;
    goto LABEL_24;
  }
LABEL_27:
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    0x5A0u,
    "internal\\onecoreuapshell\\private\\inc\\dataaccesshelpers.h",
    (const char *)(unsigned int)hrOriginal,
    !v6,
    "To 0x%x",
    v4);
  return v4;
}
