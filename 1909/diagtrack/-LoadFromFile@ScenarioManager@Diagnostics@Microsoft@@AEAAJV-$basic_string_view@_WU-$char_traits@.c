/*
 * XREFs of ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1801124C8
 * Callers:
 *     _lambda_2644da3379eb6e85b2e8a5dc90e4e72e_::operator() @ 0x180021BF4 (_lambda_2644da3379eb6e85b2e8a5dc90e4e72e_--operator().c)
 *     _lambda_2f064312f20984696969a8c33c8f686f_::operator() @ 0x180021D60 (_lambda_2f064312f20984696969a8c33c8f686f_--operator().c)
 *     _lambda_d1f23abd9c32341c88fcd27c6cdfb8b0_::operator() @ 0x180022330 (_lambda_d1f23abd9c32341c88fcd27c6cdfb8b0_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x1800931E4 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18011CFC8 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 *a4,
        __int64 a5,
        char a6,
        ...)
{
  char v10; // si
  __int64 last_of; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // ebx
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned int v24; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int128 v29; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v30[56]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h]
  _BYTE v32[56]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v33; // [rsp+118h] [rbp+18h]
  _BYTE v34[56]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v35; // [rsp+158h] [rbp+58h]
  __int64 (__fastcall **pData)(); // [rsp+160h] [rbp+60h] BYREF
  __int128 v37; // [rsp+168h] [rbp+68h]
  __int64 v38; // [rsp+178h] [rbp+78h]
  _QWORD *v39; // [rsp+180h] [rbp+80h]
  int v40; // [rsp+188h] [rbp+88h]
  int v41; // [rsp+18Ch] [rbp+8Ch]
  __int64 v42; // [rsp+190h] [rbp+90h]
  _QWORD v43[2]; // [rsp+198h] [rbp+98h] BYREF
  int v44; // [rsp+1A8h] [rbp+A8h]
  int v45; // [rsp+1ACh] [rbp+ACh]

  v28 = -2LL;
  v31 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v25 = *(_OWORD *)&off_18029FEC0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v25) )
  {
    v10 = 0;
    last_of = std::wstring_view::find_last_of(a4, L"\\", -1LL);
    *a3 = *(_OWORD *)std::wstring_view::substr(a4, (__int64 *)&v26, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v10 = a6;
  }
  *(_QWORD *)&v25 = a1;
  *((_QWORD *)&v25 + 1) = a5;
  pData = off_18029B210;
  v37 = v25;
  v43[0] = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    (__int64)&pData,
    (__int64)v32);
  std::_Func_class<void,>::_Tidy((__int64)&pData, v12);
  *(_QWORD *)&v26 = a1;
  *((_QWORD *)&v26 + 1) = a5;
  LOBYTE(v27) = v10;
  pData = off_18029B1E0;
  v37 = v26;
  v38 = v27;
  v43[0] = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    (__int64)&pData,
    (__int64)v34);
  std::_Func_class<void,>::_Tidy((__int64)&pData, v13);
  v14 = *(__int64 **)(a1 + 608);
  v15 = *v14;
  v25 = *(_OWORD *)a4;
  v29 = *a3;
  v26 = *a2;
  v17 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, __int128 *, _BYTE *, char))(v15 + 8))(
          v14,
          &v26,
          &v29,
          &v25,
          v30,
          v10);
  v24 = v17;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
  {
    v39 = v43;
    v40 = 2;
    v41 = 0;
    v42 = *a4;
    v43[0] = (unsigned int)(2 * *((_DWORD *)a4 + 2));
    v43[1] = &v24;
    v44 = 4;
    v45 = 0;
    TlgWrite(v18, &unk_1802E16DA, v19, v20, 5u, (EVENT_DATA_DESCRIPTOR *)&pData);
    v17 = v24;
  }
  std::_Func_class<void,>::_Tidy((__int64)v34, v16);
  std::_Func_class<void,>::_Tidy((__int64)v32, v21);
  std::_Func_class<void,>::_Tidy((__int64)v30, v22);
  return v17;
}
