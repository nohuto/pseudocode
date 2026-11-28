/*
 * XREFs of ?ParseFromXml@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180250D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180063A1C (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DC848 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C9DC (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D590 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180150ABC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetFileInfoActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  __int64 v7; // rax
  const void *v8; // r11
  int v9; // r14d
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  unsigned int Element; // eax
  unsigned int v13; // edi
  int CurrentElementName; // eax
  unsigned int v15; // edi
  const char *v16; // r9
  __int64 result; // rax
  int *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24[4]; // [rsp+20h] [rbp-F8h] BYREF
  _QWORD *v25[2]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int128 v26; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int128 v27; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-B8h]
  __int128 v29; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD v30[2]; // [rsp+80h] [rbp-98h] BYREF
  __m128i v31; // [rsp+90h] [rbp-88h]
  _QWORD v32[2]; // [rsp+A0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-68h]
  int v34[2]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-48h]
  unsigned __int64 v36; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v28 = -2LL;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v25,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v25, (_QWORD *)a3 + 14, (__int16)v25[0]);
    v7 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v25[0]);
    std::wstring::assign((char *)(v7 + 8), v8, *((_QWORD *)this + 10));
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v32[0]) = 0;
    v26 = *(_OWORD *)&off_18029FA20;
    *(_QWORD *)v24 = &pwsz;
    *(_QWORD *)&v24[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (unsigned __int128 *)v24,
                         &v26,
                         v32) != 1 )
    {
      v10 = v32;
      if ( si128.m128i_i64[1] >= 8uLL )
        v10 = (_QWORD *)v32[0];
      *(_QWORD *)v24 = v10;
      *(_QWORD *)&v24[2] = si128.m128i_i64[0];
      v26 = *(_OWORD *)v24;
      *((_BYTE *)this + 140) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v26);
    }
    v31 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v30[0]) = 0;
    v26 = *(_OWORD *)&off_18029FA10;
    *(_QWORD *)v24 = &pwsz;
    *(_QWORD *)&v24[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (unsigned __int128 *)v24,
                         &v26,
                         v30) == 1 )
    {
      *((_BYTE *)this + 141) = 0;
    }
    else
    {
      v11 = v30;
      if ( v31.m128i_i64[1] >= 8uLL )
        v11 = (_QWORD *)v30[0];
      *(_QWORD *)v24 = v11;
      *(_QWORD *)&v24[2] = v31.m128i_i64[0];
      v26 = *(_OWORD *)v24;
      *((_BYTE *)this + 141) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v26);
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v13 = Element;
      if ( Element )
        break;
      v35 = 0LL;
      v36 = 7LL;
      LOWORD(v34[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v34);
      v15 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x317,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v34);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v32);
        return v15;
      }
      v18 = v34;
      if ( v36 >= 8 )
        v18 = *(int **)v34;
      *(_QWORD *)v24 = v18;
      *(_QWORD *)&v24[2] = v35;
      v29 = *(_OWORD *)v24;
      v27 = *(_OWORD *)&off_18029F9E0;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v27, (__int64)&v29) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x326,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v32);
          return 2277843975LL;
        }
        v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x329,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v32);
          return v23;
        }
      }
      else
      {
        Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
        *(_QWORD *)&v26 = L" \n\r\t";
        *((_QWORD *)&v26 + 1) = 4LL;
        v27 = v26;
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, &v27, v19);
        v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x31E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)v30);
          std::wstring::_Tidy_deallocate((__int64)v32);
          return v21;
        }
        ++v9;
      }
      std::wstring::_Tidy_deallocate((__int64)v34);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      *((_DWORD *)this + 34) = *((_BYTE *)this + 140) != 0 ? 2048 : 300;
      if ( v9 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::GetFileInfoActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v25[0]);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v32);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x334,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v32);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v30);
      std::wstring::_Tidy_deallocate((__int64)v32);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                           v16);
  }
  return result;
}
