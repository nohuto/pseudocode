/*
 * XREFs of LogParserError @ 0x1C0035254
 * Callers:
 *     HidpStartDevice @ 0x1C0032830 (HidpStartDevice.c)
 * Callees:
 *     TraceLoggingParserError @ 0x1C0019210 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C00192CC (TraceLoggingParserErrorWithParam.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001958C (WPP_RECORDER_SF_qD_ea_1C001958C.c)
 *     WPP_RECORDER_SF_qdD @ 0x1C0019664 (WPP_RECORDER_SF_qdD_ea_1C0019664.c)
 *     WPP_RECORDER_SF_qDddddd @ 0x1C0019760 (WPP_RECORDER_SF_qDddddd.c)
 */

void __fastcall LogParserError(__int64 a1, int a2, int a3)
{
  int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax

  v4 = *(_DWORD *)(a1 + 188);
  v5 = *(_DWORD *)(a1 + 192);
  if ( v5 <= 0x40 )
  {
    if ( v5 == 64 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qD(v4, a2, a3, 71);
      goto LABEL_89;
    }
    if ( v5 > 0x10 )
    {
      if ( v5 > 0x1A )
      {
        v13 = v5 - 27;
        if ( !v13 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qD(v4, a2, a3, 67);
          goto LABEL_89;
        }
        v14 = v13 - 5;
        if ( !v14 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qD(v4, a2, a3, 68);
          goto LABEL_89;
        }
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 )
            return;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qD(v4, a2, a3, 70);
          goto LABEL_89;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qdD(v4, a2, a3, 69);
      }
      else
      {
        if ( v5 == 26 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qD(v4, a2, a3, 66);
          goto LABEL_89;
        }
        v9 = v5 - 18;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( !v11 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qD(v4, a2, a3, 63);
              goto LABEL_89;
            }
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 != 1 )
                return;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qdD(v4, a2, a3, 65);
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_qdD(v4, a2, a3, 64);
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qdD(v4, a2, a3, 62);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qdD(v4, a2, a3, 61);
        }
      }
    }
    else
    {
      if ( v5 == 16 )
        goto LABEL_43;
      if ( v5 <= 7 )
      {
        if ( v5 == 7 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qD(v4, a2, a3, 56);
          goto LABEL_89;
        }
        if ( !v5 )
          return;
        if ( v5 > 2 )
        {
          switch ( v5 )
          {
            case 3u:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qD(v4, a2, a3, 52);
              break;
            case 4u:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qD(v4, a2, a3, 53);
              break;
            case 5u:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qD(v4, a2, a3, 54);
              break;
            default:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qD(v4, a2, a3, 55);
              break;
          }
LABEL_89:
          TraceLoggingParserError();
          return;
        }
LABEL_43:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qD(v4, a2, a3, 51);
        goto LABEL_89;
      }
      v6 = v5 - 8;
      if ( !v6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qD(v4, a2, a3, 57);
        goto LABEL_89;
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( !v8 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qD(v4, a2, a3, 59);
          goto LABEL_89;
        }
        if ( v8 != 1 )
          return;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qdD(v4, a2, a3, 60);
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDddddd(v4, a2, a3, 64);
      }
    }
    TraceLoggingParserErrorWithParam();
  }
}
