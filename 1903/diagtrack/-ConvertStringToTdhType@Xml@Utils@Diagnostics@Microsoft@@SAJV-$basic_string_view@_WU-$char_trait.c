/*
 * XREFs of ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180175518
 * Callers:
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801761B0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802628A8 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(__int128 *a1, _DWORD *a2)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  __int128 v24; // xmm0
  __int128 v25; // xmm0
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  __int128 v28; // xmm0
  __int128 v29; // xmm0
  __int128 v30; // xmm0
  __int128 v31; // xmm0
  __int128 v32; // xmm0
  __int128 v33; // xmm0
  __int128 v35; // [rsp+20h] [rbp-20h] BYREF
  __int128 v36; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v35 = *a1;
  v36 = *(_OWORD *)&off_18029D890;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v36, (__int64)&v35) )
  {
    v4 = *a1;
    v35 = *(_OWORD *)&off_18029D880;
    v36 = v4;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36)
      && (v5 = *a1,
          v35 = *(_OWORD *)&off_18029D8D0,
          v36 = v5,
          Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36)) )
    {
      v6 = *a1;
      v35 = *(_OWORD *)&off_18029D8C0;
      v36 = v6;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
      {
        v7 = *a1;
        v35 = *(_OWORD *)&off_18029D8B0;
        v36 = v7;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
        {
          v8 = *a1;
          v35 = *(_OWORD *)&off_18029D8A0;
          v36 = v8;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
          {
            v9 = *a1;
            v35 = *(_OWORD *)&off_18029D910;
            v36 = v9;
            if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
            {
              v10 = *a1;
              v35 = *(_OWORD *)&off_18029D900;
              v36 = v10;
              if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
              {
                v11 = *a1;
                v35 = *(_OWORD *)&off_18029D8F0;
                v36 = v11;
                if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36)
                  && (v12 = *a1,
                      v35 = *(_OWORD *)&off_18029D8E0,
                      v36 = v12,
                      Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36)) )
                {
                  v13 = *a1;
                  v35 = *(_OWORD *)&off_18029D950;
                  v36 = v13;
                  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                  {
                    v14 = *a1;
                    v35 = *(_OWORD *)&off_18029D940;
                    v36 = v14;
                    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36)
                      && (v15 = *a1,
                          v35 = *(_OWORD *)&off_18029D930,
                          v36 = v15,
                          Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36))
                      && (v16 = *a1,
                          v35 = *(_OWORD *)&off_18029D920,
                          v36 = v16,
                          Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36)) )
                    {
                      v17 = *a1;
                      v35 = *(_OWORD *)&off_18029D990;
                      v36 = v17;
                      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                      {
                        v18 = *a1;
                        v35 = *(_OWORD *)&off_18029D980;
                        v36 = v18;
                        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                        {
                          v19 = *a1;
                          v35 = *(_OWORD *)&off_18029D970;
                          v36 = v19;
                          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                          {
                            v20 = *a1;
                            v35 = *(_OWORD *)&off_18029D960;
                            v36 = v20;
                            if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                            {
                              v21 = *a1;
                              v35 = *(_OWORD *)&off_18029D9D0;
                              v36 = v21;
                              if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                              {
                                v22 = *a1;
                                v35 = *(_OWORD *)&off_18029D9C0;
                                v36 = v22;
                                if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                                {
                                  v23 = *a1;
                                  v35 = *(_OWORD *)&off_18029D9B0;
                                  v36 = v23;
                                  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                                  {
                                    v24 = *a1;
                                    v35 = *(_OWORD *)&off_18029D9A0;
                                    v36 = v24;
                                    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                                    {
                                      v25 = *a1;
                                      v35 = *(_OWORD *)&off_18029DA10;
                                      v36 = v25;
                                      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v36) )
                                      {
                                        v26 = *a1;
                                        v35 = *(_OWORD *)&off_18029DA00;
                                        v36 = v26;
                                        if ( Microsoft::Diagnostics::Utils::String::ICompare(
                                               (__int64)&v35,
                                               (__int64)&v36) )
                                        {
                                          v27 = *a1;
                                          v35 = *(_OWORD *)&off_18029D9F0;
                                          v36 = v27;
                                          if ( Microsoft::Diagnostics::Utils::String::ICompare(
                                                 (__int64)&v35,
                                                 (__int64)&v36) )
                                          {
                                            v28 = *a1;
                                            v35 = *(_OWORD *)&off_18029D9E0;
                                            v36 = v28;
                                            if ( Microsoft::Diagnostics::Utils::String::ICompare(
                                                   (__int64)&v35,
                                                   (__int64)&v36) )
                                            {
                                              v29 = *a1;
                                              v35 = *(_OWORD *)&off_18029DA50;
                                              v36 = v29;
                                              if ( Microsoft::Diagnostics::Utils::String::ICompare(
                                                     (__int64)&v35,
                                                     (__int64)&v36) )
                                              {
                                                v30 = *a1;
                                                v35 = *(_OWORD *)&off_18029DA40;
                                                v36 = v30;
                                                if ( Microsoft::Diagnostics::Utils::String::ICompare(
                                                       (__int64)&v35,
                                                       (__int64)&v36) )
                                                {
                                                  v31 = *a1;
                                                  v35 = *(_OWORD *)&off_18029DA30;
                                                  v36 = v31;
                                                  if ( Microsoft::Diagnostics::Utils::String::ICompare(
                                                         (__int64)&v35,
                                                         (__int64)&v36) )
                                                  {
                                                    v32 = *a1;
                                                    v35 = *(_OWORD *)&off_18029DA20;
                                                    v36 = v32;
                                                    if ( Microsoft::Diagnostics::Utils::String::ICompare(
                                                           (__int64)&v35,
                                                           (__int64)&v36) )
                                                    {
                                                      v33 = *a1;
                                                      v35 = *(_OWORD *)&off_18029DA70;
                                                      v36 = v33;
                                                      if ( Microsoft::Diagnostics::Utils::String::ICompare(
                                                             (__int64)&v35,
                                                             (__int64)&v36) )
                                                      {
                                                        wil::details::in1diag3::Return_Hr(
                                                          retaddr,
                                                          (void *)0x271,
                                                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                                                          (const char *)0x87C52435LL);
                                                        return 2277844021LL;
                                                      }
                                                      *a2 = 23;
                                                    }
                                                    else
                                                    {
                                                      *a2 = 301;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    *a2 = 22;
                                                  }
                                                }
                                                else
                                                {
                                                  *a2 = 300;
                                                }
                                              }
                                              else
                                              {
                                                *a2 = 21;
                                              }
                                            }
                                            else
                                            {
                                              *a2 = 20;
                                            }
                                          }
                                          else
                                          {
                                            *a2 = 19;
                                          }
                                        }
                                        else
                                        {
                                          *a2 = 18;
                                        }
                                      }
                                      else
                                      {
                                        *a2 = 17;
                                      }
                                    }
                                    else
                                    {
                                      *a2 = 16;
                                    }
                                  }
                                  else
                                  {
                                    *a2 = 15;
                                  }
                                }
                                else
                                {
                                  *a2 = 25;
                                }
                              }
                              else
                              {
                                *a2 = 14;
                              }
                            }
                            else
                            {
                              *a2 = 13;
                            }
                          }
                          else
                          {
                            *a2 = 12;
                          }
                        }
                        else
                        {
                          *a2 = 11;
                        }
                      }
                      else
                      {
                        *a2 = 10;
                      }
                    }
                    else
                    {
                      *a2 = 9;
                    }
                  }
                  else
                  {
                    *a2 = 8;
                  }
                }
                else
                {
                  *a2 = 7;
                }
              }
              else
              {
                *a2 = 6;
              }
            }
            else
            {
              *a2 = 5;
            }
          }
          else
          {
            *a2 = 4;
          }
        }
        else
        {
          *a2 = 3;
        }
      }
      else
      {
        *a2 = 2;
      }
    }
    else
    {
      *a2 = 1;
    }
  }
  else
  {
    *a2 = 0;
  }
  return 0LL;
}
