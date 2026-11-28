/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165EAC
 * Callers:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013BB90 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801535C0 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000D588 (IsPicRetrieveFileInfoPresent.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18003DBDC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801658A8 (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165910 (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 *     ??$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRegistryKeyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165980 (--$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRegistry.c)
 *     ??$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScriptFilter@Diagnostics@Microsoft@@@0@XZ @ 0x180165A1C (--$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScriptFilter@Dia.c)
 *     ??$make_shared@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VServiceStatusFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165AA4 (--$make_shared@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VServic.c)
 *     ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165B40 (--$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSingl.c)
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165BDC (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     _lambda_67d8dd82721c685fa8238568a3d05d44_::operator() @ 0x180165C98 (_lambda_67d8dd82721c685fa8238568a3d05d44_--operator().c)
 *     ??0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166DC0 (--0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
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
  *(_OWORD *)v9 = *(_OWORD *)&off_18029D180;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v9, (__int64)&v8) )
  {
    *(_OWORD *)v9 = *a2;
    v8 = *(_OWORD *)&off_18029D190;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)v9) )
    {
      *(_OWORD *)v9 = *a2;
      v8 = *(_OWORD *)&off_18029D1A0;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)v9) )
      {
        *(_OWORD *)v9 = *a2;
        v8 = *(_OWORD *)&off_18029D140;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)v9) )
        {
          *(_OWORD *)v9 = *a2;
          v8 = *(_OWORD *)&off_18029D150;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)v9) )
          {
            *(_OWORD *)v9 = *a2;
            v8 = *(_OWORD *)&off_18029D160;
            if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)v9) )
            {
              *(_OWORD *)v9 = *a2;
              v8 = *(_OWORD *)&off_18029D170;
              if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)v9) )
              {
                wil::details::in1diag3::Log_Win32(
                  retaddr,
                  162LL,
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
  lambda_67d8dd82721c685fa8238568a3d05d44_::operator()();
  return a1;
}
