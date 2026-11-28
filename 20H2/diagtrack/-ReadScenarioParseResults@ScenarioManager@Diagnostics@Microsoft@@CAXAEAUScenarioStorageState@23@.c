/*
 * XREFs of ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800703F4
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180065400 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006F3C0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180070094 (--$_Insert_unverified@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-.c)
 *     ?_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180070794 (-_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@.c)
 *     _lambda_79c1a51201aec06f147ddac4f60a24a4_::operator() @ 0x180071BF8 (_lambda_79c1a51201aec06f147ddac4f60a24a4_--operator().c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800A1DA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x1800EFD28 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800F3C1C (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180155BC6 (_invalid_parameter_noinfo.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  struct Microsoft::Diagnostics::ScenarioStorageState *v1; // rdi
  LPCWSTR *v2; // rax
  __int64 v3; // rdx
  __int64 *v4; // rcx
  unsigned __int64 v5; // r8
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  __int64 v8; // r14
  unsigned int v9; // r14d
  char *v10; // rcx
  char v11; // bl
  unsigned __int16 v12; // r12
  __int16 v13; // r12
  __int64 v14; // r9
  __int64 *v15; // rax
  char *v16; // r13
  __int64 *v17; // rbx
  __int64 *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  _QWORD *v21; // rdi
  _QWORD *v22; // rax
  const WCHAR *v23; // rcx
  unsigned __int16 v24; // [rsp+28h] [rbp-99h]
  __int64 v25; // [rsp+30h] [rbp-91h] BYREF
  __int128 v26; // [rsp+38h] [rbp-89h]
  unsigned __int64 v27; // [rsp+48h] [rbp-79h] BYREF
  __int128 v28; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int64 v29[2]; // [rsp+68h] [rbp-59h] BYREF
  struct Microsoft::Diagnostics::ScenarioStorageState *v30; // [rsp+78h] [rbp-49h]
  char *v31; // [rsp+80h] [rbp-41h]
  __int64 v32; // [rsp+88h] [rbp-39h]
  _BYTE pExceptionObject[24]; // [rsp+90h] [rbp-31h] BYREF
  char v34[16]; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-9h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+C8h] [rbp+7h] BYREF
  unsigned __int64 v37; // [rsp+E0h] [rbp+1Fh]

  v1 = a1;
  v30 = a1;
  std::wstring::wstring(lpFileName, (__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
  v25 = 0LL;
  v26 = 0LL;
  v2 = lpFileName;
  if ( v37 >= 8 )
    v2 = (LPCWSTR *)lpFileName[0];
  *(_QWORD *)&v35 = v2;
  *((LPCWSTR *)&v35 + 1) = lpFileName[2];
  v28 = v35;
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v28, &v25) < 0 )
  {
    if ( v25 )
      std::_Deallocate<16,0>(v25, *((_QWORD *)&v26 + 1) - v25);
LABEL_6:
    lambda_79c1a51201aec06f147ddac4f60a24a4_::operator()();
    goto LABEL_7;
  }
  v6 = v25;
  v7 = v26 - v25;
  if ( (unsigned __int64)(v26 - v25) > 0x6400000 )
  {
    v23 = (const WCHAR *)lpFileName;
    if ( v37 >= 8 )
      v23 = lpFileName[0];
    DeleteFileW(v23);
LABEL_47:
    std::vector<unsigned char>::_Tidy(&v25);
    goto LABEL_6;
  }
  v8 = 0LL;
  while ( (unsigned int)v8 < (unsigned int)v7 )
  {
    if ( v8 + 17 > v7 )
      goto LABEL_47;
    if ( v6 + v8 )
    {
      v35 = *(_OWORD *)(v6 + v8);
    }
    else
    {
      v35 = 0LL;
      *(_DWORD *)_o__errno(v4, v3, v5) = 22;
      invalid_parameter_noinfo();
    }
    v9 = v8 + 16;
    v10 = (char *)(v6 + v9);
    if ( v10 )
    {
      v11 = *v10;
    }
    else
    {
      v11 = 0;
      *(_DWORD *)_o__errno(0LL, v3, v5) = 22;
      invalid_parameter_noinfo();
    }
    v8 = v9 + 1;
    LOBYTE(v3) = v11;
    *(_OWORD *)v29 = *(_OWORD *)Microsoft::Diagnostics::ScenarioActivityState::_from_value_loop(v34, v3, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(*(__m128i *)v29) )
    {
      LOBYTE(v24) = 1;
      HIBYTE(v24) = byte_1802E9C74[v29[1]];
      v12 = v24;
    }
    else
    {
      v12 = 0;
    }
    if ( !(_BYTE)v12 )
    {
      std::logic_error::logic_error(
        (std::logic_error *)pExceptionObject,
        "ScenarioActivityState::_from_integral: invalid argument");
      throw (std::runtime_error *)pExceptionObject;
    }
    v13 = HIBYTE(v12);
    v29[0] = 0LL;
    v27 = 0LL;
    SpookyHash::Hash128((char *)&v35, 0x10uLL, &v27, v29);
    v5 = 2 * (v27 & *((_QWORD *)v1 + 6));
    v14 = *((_QWORD *)v1 + 3);
    v15 = *(__int64 **)(v14 + 16 * (v27 & *((_QWORD *)v1 + 6)));
    v16 = (char *)v1 + 8;
    v17 = (__int64 *)*((_QWORD *)v1 + 1);
    v3 = v35;
    while ( 1 )
    {
      if ( *(__int64 **)(v14 + 16 * (v27 & *((_QWORD *)v1 + 6))) == v17 )
        v18 = (__int64 *)*((_QWORD *)v1 + 1);
      else
        v18 = **(__int64 ***)(v14 + 16 * (v27 & *((_QWORD *)v1 + 6)) + 8);
      if ( v15 == v18 )
      {
        v15 = (__int64 *)*((_QWORD *)v1 + 1);
        v4 = v15;
        goto LABEL_31;
      }
      v19 = v15[2] - v35;
      if ( !v19 )
        v19 = v15[3] - *((_QWORD *)&v35 + 1);
      if ( !v19 )
        break;
      v15 = (__int64 *)*v15;
    }
    v3 = v35 - v15[2];
    if ( !v3 )
      v3 = *((_QWORD *)&v35 + 1) - v15[3];
    if ( v3 )
      v15 = (__int64 *)*((_QWORD *)v1 + 1);
    v4 = v15;
LABEL_31:
    if ( v4 == v17 )
    {
      v20 = *v17;
      if ( *((_QWORD *)v1 + 2) == 0x666666666666666LL )
        std::_Xlength_error("list<T> too long");
      v21 = *(_QWORD **)(v20 + 8);
      v31 = v16;
      v32 = 0LL;
      v22 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
      *((_OWORD *)v22 + 1) = v35;
      *((_BYTE *)v22 + 32) = v13;
      *v22 = v20;
      v22[1] = v21;
      ++*((_QWORD *)v16 + 1);
      *(_QWORD *)(v20 + 8) = v22;
      *v21 = v22;
      v32 = 0LL;
      v1 = v30;
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>(
        v30,
        (__int64)&v28,
        **(_QWORD **)v16 + 16LL,
        **(_QWORD ****)v16);
    }
    else
    {
      *((_BYTE *)v15 + 32) = v13;
      *(_QWORD *)&v28 = v15;
      BYTE8(v28) = 0;
    }
  }
  if ( v6 )
    std::_Deallocate<16,0>(v6, *((_QWORD *)&v26 + 1) - v6);
LABEL_7:
  std::wstring::_Tidy_deallocate((char **)lpFileName);
}
