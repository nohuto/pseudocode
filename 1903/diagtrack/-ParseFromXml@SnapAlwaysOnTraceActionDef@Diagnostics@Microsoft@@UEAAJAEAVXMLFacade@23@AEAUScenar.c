/*
 * XREFs of ?ParseFromXml@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180267490
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008F2A4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DC848 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C9DC (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D590 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180150ABC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  __int64 v7; // rax
  const void *v8; // r11
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  int *v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  __int64 (__fastcall ***v16)(_QWORD); // rcx
  int v17[4]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD *v18[2]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int128 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h]
  int v21[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v22; // [rsp+68h] [rbp-A0h]
  _QWORD v23[2]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v24; // [rsp+88h] [rbp-80h]
  _QWORD v25[2]; // [rsp+98h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-60h]
  wchar_t v27[8]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v28; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v20 = -2LL;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v18,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v18, (_QWORD *)a3 + 14, (__int16)v18[0]);
    v7 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v18[0]);
    std::wstring::assign((char *)(v7 + 8), v8, *((_QWORD *)this + 10));
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v25[0]) = 0;
    v19 = *(_OWORD *)&off_18029FFF0;
    *(_QWORD *)v17 = &pwsz;
    *(_QWORD *)&v17[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (unsigned __int128 *)v17,
                         &v19,
                         v25) != 1 )
    {
      v9 = v25;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (_QWORD *)v25[0];
      *(_QWORD *)v17 = v9;
      *(_QWORD *)&v17[2] = si128.m128i_i64[0];
      v19 = *(_OWORD *)v17;
      *((_BYTE *)this + 112) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v19);
    }
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v23[0]) = 0;
    v19 = *(_OWORD *)&off_18029FFE0;
    *(_QWORD *)v17 = &pwsz;
    *(_QWORD *)&v17[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (unsigned __int128 *)v17,
                         &v19,
                         v23) != 1 )
    {
      v10 = v23;
      if ( v24.m128i_i64[1] >= 8uLL )
        v10 = (_QWORD *)v23[0];
      *(_QWORD *)v17 = v10;
      *(_QWORD *)&v17[2] = v24.m128i_i64[0];
      v19 = *(_OWORD *)v17;
      *((_BYTE *)this + 113) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v19);
    }
    v28 = _mm_load_si128((const __m128i *)&_xmm);
    v27[0] = 0;
    v19 = *(_OWORD *)&off_18029FFD0;
    *(_QWORD *)v17 = &pwsz;
    *(_QWORD *)&v17[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (unsigned __int128 *)v17,
                         &v19,
                         v27) != 1 )
      *((_QWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v27);
    v22 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21[0]) = 0;
    v19 = *(_OWORD *)&off_18029FF90;
    *(_QWORD *)v17 = &pwsz;
    *(_QWORD *)&v17[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (unsigned __int128 *)v17,
                         &v19,
                         v21) != 1 )
    {
      v11 = v21;
      if ( v22.m128i_i64[1] >= 8uLL )
        v11 = *(int **)v21;
      *(_QWORD *)v17 = v11;
      *(_QWORD *)&v17[2] = v22.m128i_i64[0];
      v19 = *(_OWORD *)v17;
      *((_BYTE *)this + 114) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v19);
    }
    v12 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v16 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)a3 + 46);
      if ( v16 )
      {
        *((_QWORD *)this + 13) = (**v16)(v16);
        (*(void (__fastcall **)(Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v18[0]);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v25);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
          (const char *)0x87C52439LL);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v25);
        result = 2277844025LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
        (const char *)(unsigned int)v12);
      std::wstring::_Tidy_deallocate((__int64)v21);
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v25);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x148,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                           v14);
  }
  return result;
}
