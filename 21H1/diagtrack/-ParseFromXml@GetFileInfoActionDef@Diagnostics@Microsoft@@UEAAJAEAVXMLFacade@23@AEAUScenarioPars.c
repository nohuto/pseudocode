/*
 * XREFs of ?ParseFromXml@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180273150
 * Callers:
 *     <none>
 * Callees:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180021DD4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E9890 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EB2C0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB764 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800FB02C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180145630 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180272A20 (-CacheHash@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetFileInfoActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r14d
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  unsigned int Element; // eax
  __int64 v13; // r8
  unsigned int v14; // edi
  int CurrentElementName; // eax
  unsigned int v16; // edi
  int *v18; // rax
  int v19; // r8d
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int16 v25[8]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v26; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v27; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v28; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v29[2]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v30; // [rsp+80h] [rbp-88h]
  _QWORD v31[2]; // [rsp+90h] [rbp-78h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-68h]
  int v33[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v35; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v25,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v25, (__int64)a3 + 112, v25[0]);
  v7 = (_QWORD *)((char *)this + 64);
  v8 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)v24 = v7;
  *(_QWORD *)&v24[2] = v8;
  v26 = *(_OWORD *)v24;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v25);
  v9 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v31[0]) = 0;
  v26 = *(_OWORD *)&off_1802DE710;
  *(_QWORD *)v24 = word_1802E8084;
  *(_QWORD *)&v24[2] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v24,
                       &v26,
                       v31) != 1 )
  {
    v10 = v31;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = (_QWORD *)v31[0];
    *(_QWORD *)v24 = v10;
    *(_QWORD *)&v24[2] = si128.m128i_i64[0];
    v26 = *(_OWORD *)v24;
    *((_BYTE *)this + 140) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v26);
  }
  v30 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v29[0]) = 0;
  v26 = *(_OWORD *)&off_1802DE700;
  *(_QWORD *)v24 = word_1802E8084;
  *(_QWORD *)&v24[2] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v24,
                       &v26,
                       v29) == 1 )
  {
    *((_BYTE *)this + 141) = 0;
  }
  else
  {
    v11 = v29;
    if ( v30.m128i_i64[1] >= 8uLL )
      v11 = (_QWORD *)v29[0];
    *(_QWORD *)v24 = v11;
    *(_QWORD *)&v24[2] = v30.m128i_i64[0];
    v26 = *(_OWORD *)v24;
    *((_BYTE *)this + 141) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v26);
  }
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v14 = Element;
    if ( Element )
      break;
    v34 = 0LL;
    v35 = 7LL;
    LOWORD(v33[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v33);
    v16 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x317,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v33);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v31);
      return v16;
    }
    v18 = v33;
    if ( v35 >= 8 )
      v18 = *(int **)v33;
    *(_QWORD *)v24 = v18;
    *(_QWORD *)&v24[2] = v34;
    v28 = *(_OWORD *)v24;
    v27 = *(_OWORD *)&off_1802DE6F0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, (__int64 *)&v28) )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x326,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v31);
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
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v23;
      }
    }
    else
    {
      Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
      *(_QWORD *)&v26 = L" \n\r\t";
      *((_QWORD *)&v26 + 1) = 4LL;
      v27 = v26;
      Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 13, &v27, v19);
      v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v21;
      }
      ++v9;
    }
    std::wstring::_Tidy_deallocate((__int64)v33);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    *((_DWORD *)this + 34) = *((_BYTE *)this + 140) != 0 ? 2048 : 300;
    if ( v9 == 1 )
    {
      Microsoft::Diagnostics::GetFileInfoActionDef::CacheHash(this, 0LL, v13);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v25);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v31);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x334,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v31);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v29);
    std::wstring::_Tidy_deallocate((__int64)v31);
    return v14;
  }
}
