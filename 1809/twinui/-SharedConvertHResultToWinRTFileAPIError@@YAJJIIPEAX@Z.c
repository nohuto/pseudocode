/*
 * XREFs of ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803D02D4
 * Callers:
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803D0230 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18000C0E4 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?CheckAndReportError@@YAXJIZZ @ 0x1803CD15C (-CheckAndReportError@@YAXJIZZ.c)
 */

__int64 __fastcall SharedConvertHResultToWinRTFileAPIError(char *a1, __int64 a2, __int64 a3, void *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  bool v6; // zf
  bool v7; // zf
  char *v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  v5 = (int)a1;
  if ( (int)a1 >= 0 )
    goto LABEL_56;
  if ( (int)a1 >= -2147024864 )
  {
    if ( (int)a1 <= -2147024863 )
      goto LABEL_9;
    if ( (int)a1 <= -2144927706 )
      goto LABEL_10;
    if ( (int)a1 <= -2144927704 )
    {
LABEL_9:
      CheckAndReportError((int)a1, 0LL, a3, a4);
    }
    else if ( (_DWORD)a1 == -2144927198 )
    {
      CheckAndReportError(-2144927198, 0LL, a3, a4);
LABEL_8:
      v4 = v5;
      goto LABEL_54;
    }
  }
LABEL_10:
  if ( v5 <= -2147024816 )
  {
    if ( v5 == -2147024816 )
      goto LABEL_39;
    if ( v5 <= -2147024891 )
    {
      if ( v5 == -2147024891 )
        goto LABEL_53;
      if ( v5 == -2147483638 || v5 == -2147483634 || v5 == -2147467263 )
        goto LABEL_8;
      if ( v5 > -2147467262 )
      {
        if ( v5 <= -2147467259 )
          goto LABEL_8;
        if ( v5 != -2147287035 )
        {
          if ( v5 != -2147286960 )
          {
            if ( (unsigned int)(v5 + 2147024894) <= 1 )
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
        v7 = v4 == v5;
        goto LABEL_57;
      }
      goto LABEL_49;
    }
    if ( v5 == -2147024882 || v5 == -2147024877 )
      goto LABEL_8;
    if ( v5 != -2147024864 )
    {
      if ( v5 == -2147024863 )
        goto LABEL_53;
      if ( v5 == -2147024857 )
        goto LABEL_8;
      v6 = v5 == -2147024843;
      goto LABEL_48;
    }
    goto LABEL_55;
  }
  if ( v5 <= -2147024540 )
  {
    if ( v5 == -2147024540 )
      goto LABEL_8;
    v4 = -2147024809;
    switch ( v5 )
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
  if ( v5 == -2147024094 )
    goto LABEL_53;
  if ( v5 == -2147018887 )
    goto LABEL_8;
  if ( v5 > -2144927712 )
  {
    if ( v5 <= -2144927710 )
      goto LABEL_53;
    if ( v5 <= -2144927706 )
      goto LABEL_49;
    if ( v5 > -2144927704 )
    {
      if ( v5 == -2144927200 )
        goto LABEL_8;
      v6 = v5 == -2144927198;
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
  if ( v5 == -2144927678 )
    goto LABEL_56;
  v7 = v5 == -2147023674;
  if ( v5 != -2147023674 )
  {
    if ( (unsigned int)(v5 + 2144927675) > 1 )
      v4 = -2147467259;
    goto LABEL_56;
  }
LABEL_57:
  LODWORD(v9) = v4;
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x579,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\dataaccesshelpers.h",
    (const char *)(unsigned int)v5,
    !v7,
    (bool)"To 0x%x",
    v9);
  return v4;
}
