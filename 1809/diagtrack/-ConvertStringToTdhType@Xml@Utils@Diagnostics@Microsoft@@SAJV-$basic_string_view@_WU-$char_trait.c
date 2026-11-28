/*
 * XREFs of ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x18016EF84
 * Callers:
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016FC10 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x18024165C (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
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
  v36 = *(_OWORD *)&off_1802709B0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v36, &v35) )
  {
    v4 = *a1;
    v35 = *(_OWORD *)&off_1802709E0;
    v36 = v4;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36)
      && (v5 = *a1,
          v35 = *(_OWORD *)&off_1802709F0,
          v36 = v5,
          (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36)) )
    {
      v6 = *a1;
      v35 = *(_OWORD *)&off_1802709C0;
      v36 = v6;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
      {
        v7 = *a1;
        v35 = *(_OWORD *)&off_1802709D0;
        v36 = v7;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
        {
          v8 = *a1;
          v35 = *(_OWORD *)&off_180270A20;
          v36 = v8;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
          {
            v9 = *a1;
            v35 = *(_OWORD *)&off_180270A30;
            v36 = v9;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
            {
              v10 = *a1;
              v35 = *(_OWORD *)&off_180270A00;
              v36 = v10;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
              {
                v11 = *a1;
                v35 = *(_OWORD *)&off_180270A10;
                v36 = v11;
                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36)
                  && (v12 = *a1,
                      v35 = *(_OWORD *)&off_180270A60,
                      v36 = v12,
                      (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36)) )
                {
                  v13 = *a1;
                  v35 = *(_OWORD *)&off_180270A70;
                  v36 = v13;
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                  {
                    v14 = *a1;
                    v35 = *(_OWORD *)&off_180270A40;
                    v36 = v14;
                    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36)
                      && (v15 = *a1,
                          v35 = *(_OWORD *)&off_180270A50,
                          v36 = v15,
                          (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36))
                      && (v16 = *a1,
                          v35 = *(_OWORD *)&off_180270AA0,
                          v36 = v16,
                          (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36)) )
                    {
                      v17 = *a1;
                      v35 = *(_OWORD *)&off_180270AB0;
                      v36 = v17;
                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                      {
                        v18 = *a1;
                        v35 = *(_OWORD *)&off_180270A80;
                        v36 = v18;
                        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                        {
                          v19 = *a1;
                          v35 = *(_OWORD *)&off_180270A90;
                          v36 = v19;
                          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                          {
                            v20 = *a1;
                            v35 = *(_OWORD *)&off_180270AE0;
                            v36 = v20;
                            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                            {
                              v21 = *a1;
                              v35 = *(_OWORD *)&off_180270AF0;
                              v36 = v21;
                              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                              {
                                v22 = *a1;
                                v35 = *(_OWORD *)&off_180270AC0;
                                v36 = v22;
                                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                                {
                                  v23 = *a1;
                                  v35 = *(_OWORD *)&off_180270AD0;
                                  v36 = v23;
                                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                                  {
                                    v24 = *a1;
                                    v35 = *(_OWORD *)&off_180270B20;
                                    v36 = v24;
                                    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                                    {
                                      v25 = *a1;
                                      v35 = *(_OWORD *)&off_180270B30;
                                      v36 = v25;
                                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                                      {
                                        v26 = *a1;
                                        v35 = *(_OWORD *)&off_180270B00;
                                        v36 = v26;
                                        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                                        {
                                          v27 = *a1;
                                          v35 = *(_OWORD *)&off_180270B10;
                                          v36 = v27;
                                          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v36) )
                                          {
                                            v28 = *a1;
                                            v35 = *(_OWORD *)&off_180270B60;
                                            v36 = v28;
                                            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                 &v35,
                                                                 &v36) )
                                            {
                                              v29 = *a1;
                                              v35 = *(_OWORD *)&off_180270B70;
                                              v36 = v29;
                                              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                   &v35,
                                                                   &v36) )
                                              {
                                                v30 = *a1;
                                                v35 = *(_OWORD *)&off_180270B40;
                                                v36 = v30;
                                                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                     &v35,
                                                                     &v36) )
                                                {
                                                  v31 = *a1;
                                                  v35 = *(_OWORD *)&off_180270B50;
                                                  v36 = v31;
                                                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                       &v35,
                                                                       &v36) )
                                                  {
                                                    v32 = *a1;
                                                    v35 = *(_OWORD *)&off_180270B80;
                                                    v36 = v32;
                                                    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                         &v35,
                                                                         &v36) )
                                                    {
                                                      v33 = *a1;
                                                      v35 = *(_OWORD *)&off_180270B90;
                                                      v36 = v33;
                                                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                                           &v35,
                                                                           &v36) )
                                                        return wil::details::in1diag3::Return_Win32(
                                                                 retaddr,
                                                                 616LL,
                                                                 (__int64)"onecore\\base\\telemetry\\utc\\service\\includ"
                                                                          "e\\common\\XmlUtils.h",
                                                                 (const char *)0x64A);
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
