/*
 * XREFs of ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18011B5E4
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180112748 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     wil::details::lambda_call__lambda_54d58219f2a807894796f3924c1846c8___::_lambda_call__lambda_54d58219f2a807894796f3924c1846c8___ @ 0x180021930 (wil--details--lambda_call__lambda_54d58219f2a807894796f3924c1846c8___--_lambda_call__lambda_54d5.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18005777C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800589DC (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x180089BD4 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     memcpy_s_0 @ 0x18011D328 (memcpy_s_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  unsigned int v2; // esi
  unsigned __int64 v3; // r14
  __int64 **v4; // r12
  __int64 *v5; // rdi
  char *v6; // rbx
  unsigned int v7; // r15d
  _QWORD *v8; // rax
  int v9; // [rsp+28h] [rbp-59h] BYREF
  _BYTE Source[12]; // [rsp+2Ch] [rbp-55h] BYREF
  __int128 v11; // [rsp+38h] [rbp-49h] BYREF
  void *v12; // [rsp+48h] [rbp-39h] BYREF
  unsigned int *v13; // [rsp+50h] [rbp-31h] BYREF
  bool v14; // [rsp+58h] [rbp-29h]
  __int64 v15; // [rsp+60h] [rbp-21h]
  __int128 v16; // [rsp+68h] [rbp-19h] BYREF
  __int128 v17; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v18[4]; // [rsp+88h] [rbp+7h] BYREF

  v15 = -2LL;
  v2 = 0;
  v9 = 0;
  std::wstring::wstring(
    (__int64)v18,
    (const void **)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v18, 1);
  v13 = (unsigned int *)&v9;
  v14 = 1;
  v3 = 17LL * *((unsigned int *)a1 + 20);
  if ( v3 > 0xFFFFFFFF )
  {
    v9 = -2147024362;
  }
  else
  {
    v9 = 0;
    std::make_unique<unsigned char [0],0>(&v12, (unsigned int)v3);
    v4 = (__int64 **)*((_QWORD *)a1 + 9);
    v5 = *v4;
    v6 = (char *)v12;
    while ( v5 != (__int64 *)v4 )
    {
      if ( v2 >= (unsigned int)v3 )
        goto LABEL_10;
      memcpy_s_0(&v6[v2], (unsigned int)v3 - v2, v5 + 2, 0x10uLL);
      v7 = v2 + 16;
      if ( v2 + 16 < v2 )
        goto LABEL_11;
      v9 = 0;
      if ( v7 >= (unsigned int)v3 )
        goto LABEL_10;
      Source[0] = *((_BYTE *)v5 + 32);
      memcpy_s_0(&v6[v7], (unsigned int)v3 - v7, Source, 1uLL);
      v2 += 17;
      if ( v7 + 1 < v7 )
      {
LABEL_11:
        v9 = -2147024362;
        goto LABEL_15;
      }
      v9 = 0;
      if ( v2 > (unsigned int)v3 )
      {
LABEL_10:
        v9 = -2147024785;
        goto LABEL_15;
      }
      v5 = (__int64 *)*v5;
    }
    *(_QWORD *)&v11 = &pwsz;
    *((_QWORD *)&v11 + 1) = 0LL;
    v16 = (unsigned __int64)&pwsz;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v11,
      (__int64)v6,
      v2);
    v17 = v11;
    v8 = v18;
    if ( v18[3] >= 8uLL )
      v8 = (_QWORD *)v18[0];
    *(_QWORD *)&v11 = v8;
    *((_QWORD *)&v11 + 1) = v18[2];
    v9 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile((const void **)&v11, (__int64)&v17, (__int64)&v16);
    v14 = v9 < 0;
LABEL_15:
    if ( v6 )
      operator delete(v6);
  }
  wil::details::lambda_call__lambda_54d58219f2a807894796f3924c1846c8___::_lambda_call__lambda_54d58219f2a807894796f3924c1846c8___(&v13);
  std::wstring::_Tidy_deallocate((__int64)v18);
}
