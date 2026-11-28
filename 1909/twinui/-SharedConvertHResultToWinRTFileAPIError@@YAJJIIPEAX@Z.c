/*
 * XREFs of ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803F5AC0
 * Callers:
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803F5A10 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180085EA8 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?CheckAndReportError@@YAJJIZZ @ 0x1803F297C (-CheckAndReportError@@YAJJIZZ.c)
 */

__int64 __fastcall SharedConvertHResultToWinRTFileAPIError(char *a1, __int64 a2, __int64 a3, void *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  bool v6; // zf
  bool v8; // zf
  char *v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  v5 = (int)a1;
  if ( (int)a1 >= 0 )
    goto LABEL_26;
  if ( (int)a1 >= -2147024864 )
  {
    if ( (int)a1 <= -2147024863 )
      goto LABEL_8;
    if ( (int)a1 <= -2144927706 )
      goto LABEL_9;
    if ( (int)a1 <= -2144927704 )
    {
LABEL_8:
      CheckAndReportError((int)a1, 0LL, a3, a4);
    }
    else if ( (_DWORD)a1 == -2144927198 )
    {
      CheckAndReportError(-2144927198, 0LL, a3, a4);
LABEL_67:
      v4 = v5;
LABEL_24:
      if ( v4 == -2147024864 )
        goto LABEL_25;
LABEL_26:
      v6 = v4 == v5;
      goto LABEL_27;
    }
  }
LABEL_9:
  v4 = -2147024713;
  if ( v5 > -2147024751 )
  {
    if ( v5 <= -2144927710 )
    {
      if ( v5 >= -2144927711 )
        goto LABEL_25;
      if ( v5 == -2147024735 )
        goto LABEL_67;
      v6 = v5 == -2147024713;
      switch ( v5 )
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
      v8 = v5 == -2147018887;
      goto LABEL_41;
    }
    if ( v5 > -2144927681 )
    {
      if ( v5 >= -2144927232 && (v5 <= -2144927231 || v5 == -2144927200 || v5 == -2144927198) )
        goto LABEL_67;
      goto LABEL_20;
    }
    if ( v5 != -2144927681 )
    {
      if ( v5 <= -2144927708 )
        goto LABEL_61;
      if ( v5 <= -2144927706 )
        goto LABEL_20;
      if ( v5 <= -2144927704 )
        goto LABEL_25;
      if ( v5 != -2144927694 )
        goto LABEL_20;
LABEL_60:
      v4 = -2147024857;
      goto LABEL_26;
    }
LABEL_62:
    v4 = -2147024877;
    goto LABEL_26;
  }
  if ( v5 == -2147024751 )
    goto LABEL_67;
  if ( v5 <= -2147024882 )
  {
    if ( v5 == -2147024882 )
      goto LABEL_67;
    if ( v5 <= -2147287035 )
    {
      if ( v5 == -2147287035 )
      {
LABEL_25:
        v4 = -2147024891;
        goto LABEL_26;
      }
      if ( v5 == -2147483638 || v5 == -2147483634 || v5 == -2147467263 || v5 > -2147467262 && v5 <= -2147467259 )
        goto LABEL_67;
      goto LABEL_20;
    }
    if ( v5 == -2147286960 )
      goto LABEL_26;
    if ( v5 <= -2147024895 )
      goto LABEL_20;
    if ( v5 > -2147024893 )
    {
      if ( v5 == -2147024891 )
        goto LABEL_25;
      goto LABEL_20;
    }
LABEL_61:
    v4 = -2147024894;
    goto LABEL_26;
  }
  switch ( v5 )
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
  v8 = v5 == -2147024773;
LABEL_41:
  if ( v8 )
    goto LABEL_67;
LABEL_20:
  v4 = -2147023674;
  if ( v5 == -2144927678 )
    goto LABEL_26;
  v6 = v5 == -2147023674;
  if ( v5 != -2147023674 )
  {
    if ( (unsigned int)(v5 + 2144927675) <= 1 )
      goto LABEL_26;
    v4 = -2147467259;
    goto LABEL_24;
  }
LABEL_27:
  LODWORD(v9) = v4;
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x5A0,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\dataaccesshelpers.h",
    (const char *)(unsigned int)v5,
    !v6,
    (bool)"To 0x%x",
    v9);
  return v4;
}
