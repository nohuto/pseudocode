/*
 * XREFs of ?Parse@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180133710
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??$?4AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18012D218 (--$-4AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$0A@@-$variant@V-$basic_st.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180131894 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@GU-$ch.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180133540 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@AEBV-$basic_string.c)
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180134A58 (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterConst::Parse(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3,
        __int64 a4)
{
  char v7; // di
  bool v8; // bl
  _DWORD *CurrentFilePosition; // rax
  bool v11; // bl
  int v12; // eax
  __int64 v13; // rdx
  _DWORD *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  _DWORD *v17; // rax
  std::_Ref_count_base *v18[2]; // [rsp+38h] [rbp-E0h] BYREF
  unsigned __int64 v19[2]; // [rsp+58h] [rbp-C0h] BYREF
  __m128i v20; // [rsp+68h] [rbp-B0h]
  _QWORD v21[2]; // [rsp+78h] [rbp-A0h] BYREF
  __m128i v22; // [rsp+88h] [rbp-90h]
  _WORD v23[8]; // [rsp+98h] [rbp-80h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-70h]
  char v25[32]; // [rsp+B8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v23[0] = 0;
  *(_OWORD *)v18 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a3,
    (__int64 *)v18);
  if ( v18[1] )
    std::_Ref_count_base::_Decref(v18[1]);
  v20 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19[0]) = 0;
  std::wstring::wstring(v25, L"value");
  std::wstring::wstring((char *)v18, &pwsz);
  v7 = 1;
  v8 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v18, v25, v19) == 1;
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v25);
  if ( v8 )
  {
    CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v18);
    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1100LL, *(_QWORD *)CurrentFilePosition, 4160LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v23);
    return 2147944010LL;
  }
  v22 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v21[0]) = 0;
  std::wstring::wstring((char *)v18, L"type");
  std::wstring::wstring(v25, &pwsz);
  v11 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v25, v18, v21) != 1;
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v18);
  if ( !v11 )
  {
    v17 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v18);
    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1100LL, *(_QWORD *)v17, 4160LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v23);
    return 2147944010LL;
  }
  v12 = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v21);
  *(_DWORD *)(a1 + 40) = v12;
  if ( v12 == 245 )
    Microsoft::Diagnostics::Utils::ScriptFilter::ParseXMLString(v19);
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0>(a1 + 48, v19);
  if ( *(_DWORD *)(a1 + 40) == 245 )
  {
    v7 = 0;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a1 + 40) == 246 )
  {
LABEL_13:
    v7 = 2;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a1 + 40) != 247 )
  {
    if ( *(_DWORD *)(a1 + 40) == 248 )
    {
      v7 = 3;
      goto LABEL_16;
    }
    if ( *(_DWORD *)(a1 + 40) != 249 )
    {
LABEL_17:
      v14 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v18);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1100LL, *(_QWORD *)v14, 4155LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v21);
      std::wstring::_Tidy_deallocate((__int64)v19);
      std::wstring::_Tidy_deallocate((__int64)v23);
      return 2147944010LL;
    }
    goto LABEL_13;
  }
LABEL_16:
  LOBYTE(v13) = v7;
  if ( (int)Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1 + 48, v13) < 0 )
    goto LABEL_17;
  v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
  v16 = v15;
  if ( v15 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v23);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v15);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v23);
    return v16;
  }
}
