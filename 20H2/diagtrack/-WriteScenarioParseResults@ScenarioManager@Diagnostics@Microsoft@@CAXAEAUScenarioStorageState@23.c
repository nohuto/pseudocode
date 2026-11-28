/*
 * XREFs of ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180066FAC
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180065400 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18001B120 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18008CFC4 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___ @ 0x180093BD4 (wil--scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180093E24 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180112208 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x180155BC6 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     wil::details::lambda_call__lambda_27ff98d94c115327a0bbec908514cbfa___::_lambda_call__lambda_27ff98d94c115327a0bbec908514cbfa___ @ 0x1801E3CB8 (wil--details--lambda_call__lambda_27ff98d94c115327a0bbec908514cbfa___--_lambda_call__lambda_27ff.c)
 *     wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release @ 0x1801EB030 (wil--details--lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___--release.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  PrivacyDataType *v2; // rax
  unsigned __int64 v3; // r14
  const struct std::nothrow_t *v4; // rdx
  unsigned int v5; // r12d
  __int64 *v6; // rax
  __int64 *v7; // rdi
  unsigned int v8; // r15d
  char *v9; // rbx
  unsigned __int64 v10; // rsi
  char *v11; // rcx
  unsigned int v12; // esi
  char *v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char **v18; // rax
  unsigned __int64 v19; // [rsp+28h] [rbp-59h] BYREF
  __int128 v20; // [rsp+38h] [rbp-49h] BYREF
  void *v21; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v22[24]; // [rsp+50h] [rbp-31h] BYREF
  __int128 v23; // [rsp+68h] [rbp-19h] BYREF
  __int128 v24; // [rsp+78h] [rbp-9h] BYREF
  char *v25[4]; // [rsp+88h] [rbp+7h] BYREF

  LODWORD(v19) = 0;
  std::wstring::wstring(v25, (__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v25, 1);
  v2 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)&v20, (unsigned __int64)&v19);
  wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___(v22, v2);
  v3 = 17LL * *((unsigned int *)a1 + 20);
  if ( v3 > 0xFFFFFFFF )
  {
    LODWORD(v19) = -2147024362;
    goto LABEL_14;
  }
  LODWORD(v19) = 0;
  std::make_unique<enum gsl::byte [0],0>(&v21, (unsigned int)v3);
  v5 = 0;
  v6 = (__int64 *)*((_QWORD *)a1 + 9);
  *(_QWORD *)&v20 = v6;
  v7 = (__int64 *)*v6;
  v8 = 0;
  v9 = (char *)v21;
  while ( v7 != v6 )
  {
    if ( v8 >= (unsigned int)v3 )
      goto LABEL_11;
    v10 = (unsigned int)v3 - v8;
    v11 = &v9[v8];
    if ( !v11 )
      goto LABEL_23;
    if ( v7 != (__int64 *)-16LL && v10 >= 0x10 )
    {
      *(_OWORD *)v11 = *((_OWORD *)v7 + 1);
      goto LABEL_9;
    }
    memset_0(v11, 0, (unsigned int)v3 - v8);
    if ( v7 == (__int64 *)-16LL )
    {
LABEL_23:
      *(_DWORD *)((__int64 (*)(void))_o__errno)() = 22;
LABEL_24:
      invalid_parameter_noinfo();
      goto LABEL_9;
    }
    if ( v10 < 0x10 )
    {
      *(_DWORD *)((__int64 (*)(void))_o__errno)() = 34;
      goto LABEL_24;
    }
LABEL_9:
    v12 = v5 + 16;
    if ( v5 + 16 < v8 )
    {
      LODWORD(v19) = -2147024362;
      goto LABEL_12;
    }
    LODWORD(v19) = 0;
    if ( v12 >= (unsigned int)v3 )
      goto LABEL_11;
    LOBYTE(v4) = *((_BYTE *)v7 + 32);
    v13 = &v9[v12];
    if ( v13 )
    {
      if ( (_DWORD)v3 != v12 )
      {
        *v13 = (char)v4;
        goto LABEL_18;
      }
      memset_0(v13, 0, 0LL);
      *(_DWORD *)_o__errno(v16, v15, v17) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL, v4, (unsigned int)v3 - v12) = 22;
    }
    invalid_parameter_noinfo();
LABEL_18:
    v14 = v5 + 17;
    v5 = -1;
    if ( v12 + 1 >= v12 )
      v5 = v12 + 1;
    v8 = v5;
    LODWORD(v19) = v14 < v12 ? 0x80070216 : 0;
    if ( v14 < v12 )
      goto LABEL_12;
    if ( v5 > (unsigned int)v3 )
    {
LABEL_11:
      LODWORD(v19) = -2147024785;
      goto LABEL_12;
    }
    v7 = (__int64 *)*v7;
    v6 = (__int64 *)v20;
  }
  *(_QWORD *)&v20 = word_1802EF930;
  *((_QWORD *)&v20 + 1) = 0LL;
  v23 = (unsigned __int64)word_1802EF930;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (__int64 *)&v20,
    (__int64)v9,
    v8);
  v24 = v20;
  v18 = v25;
  if ( v25[3] >= (char *)8 )
    v18 = (char **)v25[0];
  *(_QWORD *)&v20 = v18;
  *((char **)&v20 + 1) = v25[2];
  LODWORD(v19) = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(&v20, &v24, &v23);
  if ( (v19 & 0x80000000) == 0LL )
    wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release(v22);
LABEL_12:
  if ( v9 )
    operator delete(v9, v4);
LABEL_14:
  wil::details::lambda_call__lambda_27ff98d94c115327a0bbec908514cbfa___::_lambda_call__lambda_27ff98d94c115327a0bbec908514cbfa___(v22);
  std::wstring::_Tidy_deallocate(v25);
}
