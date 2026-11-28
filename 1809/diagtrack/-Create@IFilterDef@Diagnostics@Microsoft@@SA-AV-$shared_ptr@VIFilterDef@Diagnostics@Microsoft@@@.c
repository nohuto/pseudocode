/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18016058C
 * Callers:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180139090 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015171C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000D5AC (IsPicRetrieveFileInfoPresent.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180043374 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015FF7C (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015FFE4 (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 *     ??$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRegistryKeyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180160054 (--$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRegistry.c)
 *     ??$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScriptFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1801600F0 (--$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScriptFilter@Dia.c)
 *     ??$make_shared@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VServiceStatusFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180160178 (--$make_shared@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VServic.c)
 *     ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180160214 (--$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSingl.c)
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801602B0 (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     _lambda_9fbe3292982479427b3873ccfa8d42b8_::operator() @ 0x18016036C (_lambda_9fbe3292982479427b3873ccfa8d42b8_--operator().c)
 *     ??0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016147C (--0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::IFilterDef::Create(_QWORD *a1, __int128 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF
  std::_Ref_count_base *v9[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  _DWORD *v11; // [rsp+78h] [rbp+18h]

  v8 = *a2;
  *(_OWORD *)v9 = *(_OWORD *)&off_18026F9E0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, &v8) )
  {
    *(_OWORD *)v9 = *a2;
    v8 = *(_OWORD *)&off_18026FA20;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, v9) )
    {
      *(_OWORD *)v9 = *a2;
      v8 = *(_OWORD *)&off_18026FA40;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, v9) )
      {
        *(_OWORD *)v9 = *a2;
        v8 = *(_OWORD *)&off_18026FA30;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, v9) )
        {
          *(_OWORD *)v9 = *a2;
          v8 = *(_OWORD *)&off_18026FA10;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, v9) )
          {
            *(_OWORD *)v9 = *a2;
            v8 = *(_OWORD *)&off_18026FA00;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, v9) )
            {
              *(_OWORD *)v9 = *a2;
              v8 = *(_OWORD *)&off_18026F9F0;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, v9) )
              {
                wil::details::in1diag3::Log_Win32(
                  retaddr,
                  (void *)0xA2,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filterdef.cpp",
                  (const char *)0x490);
                *a1 = 0LL;
                a1[1] = 0LL;
                return a1;
              }
              v6 = std::make_shared<Microsoft::Diagnostics::ScriptFilter,>(v9);
            }
            else
            {
              v6 = std::make_shared<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(v9);
            }
          }
          else
          {
            v6 = std::make_shared<Microsoft::Diagnostics::SinglePropertyFilterDef,>(v9);
          }
        }
        else
        {
          v6 = std::make_shared<Microsoft::Diagnostics::ServiceStatusFilterDef,>(v9);
        }
      }
      else
      {
        v6 = std::make_shared<Microsoft::Diagnostics::RegistryKeyFilterDef,>(v9);
      }
    }
    else if ( IsPicRetrieveFileInfoPresent() )
    {
      v6 = std::make_shared<Microsoft::Diagnostics::PicFileInfoFilterDef,>(v9);
    }
    else
    {
      v6 = std::make_shared<Microsoft::Diagnostics::FileInfoFilterDef,>(v9);
    }
    *a1 = *v6;
    a1[1] = v6[1];
    *v6 = 0LL;
    v6[1] = 0LL;
    if ( v9[1] )
      std::_Ref_count_base::_Decref(v9[1]);
  }
  else
  {
    v11 = operator new(0x160uLL);
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count_obj<Microsoft::Diagnostics::DualPropertyFilterDef>::`vftable';
    Microsoft::Diagnostics::DualPropertyFilterDef::DualPropertyFilterDef((Microsoft::Diagnostics::DualPropertyFilterDef *)(v11 + 4));
    *a1 = v4;
    a1[1] = v5;
  }
  lambda_9fbe3292982479427b3873ccfa8d42b8_::operator()();
  return a1;
}
