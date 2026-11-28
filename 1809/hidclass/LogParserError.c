/*
 * XREFs of LogParserError @ 0x1C00328F8
 * Callers:
 *     HidpStartDevice @ 0x1C002E170 (HidpStartDevice.c)
 * Callees:
 *     TraceLoggingParserError @ 0x1C0016EDC (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C0016F98 (TraceLoggingParserErrorWithParam.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001724C (WPP_RECORDER_SF_qD_ea_1C001724C.c)
 *     WPP_RECORDER_SF_qdD @ 0x1C0017324 (WPP_RECORDER_SF_qdD_ea_1C0017324.c)
 *     WPP_RECORDER_SF_qDddddd @ 0x1C0017420 (WPP_RECORDER_SF_qDddddd.c)
 */

void __fastcall LogParserError(__int64 a1, int a2, int a3)
{
  int v4; // ecx
  unsigned int v5; // eax
  const char *v6; // rdx
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  const char *v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax

  v4 = *(_DWORD *)(a1 + 116);
  v5 = *(_DWORD *)(a1 + 120);
  if ( v5 <= 0x40 )
  {
    if ( v5 == 64 )
    {
      WPP_RECORDER_SF_qD(v4, a2, a3, 64);
      v6 = "The given report descriptor was found to have a valid report descriptorcontaining a scenario that this parser"
           " does not support";
      goto LABEL_49;
    }
    if ( v5 > 0x10 )
    {
      if ( v5 > 0x1A )
      {
        v15 = v5 - 27;
        if ( !v15 )
        {
          WPP_RECORDER_SF_qD(v4, a2, a3, 60);
          v6 = "A main item was detected outside of a top level collection";
          goto LABEL_49;
        }
        v16 = v15 - 5;
        if ( !v16 )
        {
          WPP_RECORDER_SF_qD(v4, a2, a3, 61);
          v6 = "A start delimiter token was found with no corresponding end delimiter";
          goto LABEL_49;
        }
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 != 1 )
            return;
          WPP_RECORDER_SF_qD(v4, a2, a3, 63);
          v6 = "The parser detected either a close delimiter without a corresponding open delimiter or detected a nested open delimiter";
          goto LABEL_49;
        }
        WPP_RECORDER_SF_qdD(v4, a2, a3, 62);
        v10 = "The parser detected a non-usage item with a delimiter declaration";
      }
      else
      {
        if ( v5 == 26 )
        {
          WPP_RECORDER_SF_qD(v4, a2, a3, 59);
          v6 = "No top level collections were found in this device";
          goto LABEL_49;
        }
        v11 = v5 - 18;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( !v13 )
            {
              WPP_RECORDER_SF_qD(v4, a2, a3, 56);
              v6 = "A bad report ID value was found.Report IDs must be within the range of 1-255";
              goto LABEL_49;
            }
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 != 1 )
                return;
              WPP_RECORDER_SF_qdD(v4, a2, a3, 58);
              v10 = "The default report ID is only allowed for devices with one top-level collection and don't have any r"
                    "eport IDs explicitly declared";
            }
            else
            {
              WPP_RECORDER_SF_qdD(v4, a2, a3, 57);
              v10 = "No report ID in collection";
            }
          }
          else
          {
            WPP_RECORDER_SF_qdD(v4, a2, a3, 55);
            v10 = "Report ID declaration found outside of top level collection";
          }
        }
        else
        {
          WPP_RECORDER_SF_qdD(v4, a2, a3, 54);
          v10 = "An unknown item was found in the report descriptor";
        }
      }
    }
    else
    {
      if ( v5 == 16 )
      {
LABEL_26:
        WPP_RECORDER_SF_qD(v4, a2, a3, 44);
        v6 = "Insufficient resources to allocate needed memory";
        goto LABEL_49;
      }
      if ( v5 <= 7 )
      {
        if ( v5 != 7 )
        {
          if ( !v5 )
            return;
          if ( v5 > 2 )
          {
            switch ( v5 )
            {
              case 3u:
                WPP_RECORDER_SF_qD(v4, a2, a3, 45);
                v6 = "Insufficient resources to make top level collection";
                break;
              case 4u:
                WPP_RECORDER_SF_qD(v4, a2, a3, 46);
                v6 = "Extra end collection found or end collection not found";
                break;
              case 5u:
                WPP_RECORDER_SF_qD(v4, a2, a3, 47);
                v6 = "Couldn't allocate memory for preparse data";
                break;
              default:
                WPP_RECORDER_SF_qD(v4, a2, a3, 48);
                v6 = "One byte was expected in the report descriptor but not found";
                break;
            }
            goto LABEL_49;
          }
          goto LABEL_26;
        }
        WPP_RECORDER_SF_qD(v4, a2, a3, 49);
        v6 = "Two bytes were expected in the report descriptor but not found";
LABEL_49:
        TraceLoggingParserError((const struct _TlgProvider_t *)a1, (ULONGLONG)v6);
        return;
      }
      v7 = v5 - 8;
      if ( !v7 )
      {
        WPP_RECORDER_SF_qD(v4, a2, a3, 50);
        v6 = "Four bytes were expected in the report descriptor but not found";
        goto LABEL_49;
      }
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( !v9 )
        {
          WPP_RECORDER_SF_qD(v4, a2, a3, 52);
          v6 = "A non constant main item was declared without a corresponding usage";
          goto LABEL_49;
        }
        if ( v9 != 1 )
          return;
        WPP_RECORDER_SF_qdD(v4, a2, a3, 53);
        v10 = "A top level collection was declared without a usage or with more than one usage";
      }
      else
      {
        WPP_RECORDER_SF_qDddddd(v4, a2, a3, 64);
        v10 = "Report Descriptor was not byte aligned. Collection is";
      }
    }
    TraceLoggingParserErrorWithParam((const struct _TlgProvider_t *)a1, (ULONGLONG)v10);
  }
}
