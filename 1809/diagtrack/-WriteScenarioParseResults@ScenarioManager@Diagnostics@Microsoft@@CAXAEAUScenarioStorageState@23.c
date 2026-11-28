/*
 * XREFs of ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18011BBA4
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18011336C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     wil::details::ScopeExitFn__lambda_75e34dfbdf16ee65ea1620f07cb6a957___::_ScopeExitFn__lambda_75e34dfbdf16ee65ea1620f07cb6a957___ @ 0x1800211F8 (wil--details--ScopeExitFn__lambda_75e34dfbdf16ee65ea1620f07cb6a957___--_ScopeExitFn__lambda_75e3.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x180093C44 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     memcpy_s_1 @ 0x18011D5E8 (memcpy_s_1.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  unsigned __int64 v2; // rcx
  unsigned int v3; // r14d
  const struct std::nothrow_t *v4; // rdx
  __int64 v5; // rcx
  __int64 **v6; // r12
  __int64 *v7; // rdi
  unsigned int v8; // esi
  char *v9; // rbx
  unsigned int v10; // ecx
  unsigned int v11; // r15d
  WCHAR *v12; // rax
  signed int v13; // [rsp+28h] [rbp-59h] BYREF
  _BYTE Source[12]; // [rsp+2Ch] [rbp-55h] BYREF
  __m128i v15; // [rsp+38h] [rbp-49h] BYREF
  void *v16; // [rsp+48h] [rbp-39h] BYREF
  unsigned int *v17; // [rsp+50h] [rbp-31h] BYREF
  bool v18; // [rsp+58h] [rbp-29h]
  __int64 v19; // [rsp+60h] [rbp-21h]
  __m128i v20; // [rsp+68h] [rbp-19h] BYREF
  __m128i v21; // [rsp+78h] [rbp-9h] BYREF
  WCHAR v22[8]; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+98h] [rbp+17h]

  v19 = -2LL;
  v13 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v22[0] = 0;
  std::wstring::assign((char *)v22, Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename, 0x20uLL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v22, 1);
  v17 = (unsigned int *)&v13;
  v18 = 1;
  v2 = 17LL * *((unsigned int *)a1 + 20);
  v3 = -1;
  if ( v2 <= 0xFFFFFFFF )
    v3 = 17 * *((_DWORD *)a1 + 20);
  v13 = v2 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v2 <= 0xFFFFFFFF )
  {
    std::make_unique<enum gsl::byte [0],0>(&v16, v3);
    v6 = (__int64 **)*((_QWORD *)a1 + 9);
    v7 = *v6;
    v8 = 0;
    v9 = (char *)v16;
    while ( v7 != (__int64 *)v6 )
    {
      if ( v8 >= v3 )
        goto LABEL_16;
      memcpy_s_1(&v9[v8], v3 - v8, v7 + 2, 0x10uLL);
      v10 = v8 + 16;
      v11 = -1;
      if ( v8 + 16 >= v8 )
        v11 = v8 + 16;
      v13 = v10 < v8 ? 0x80070216 : 0;
      if ( v10 < v8 )
        goto LABEL_23;
      if ( v11 >= v3 )
        goto LABEL_16;
      Source[0] = *((_BYTE *)v7 + 32);
      memcpy_s_1(&v9[v11], v3 - v11, Source, 1uLL);
      v5 = v11 + 1;
      v8 = -1;
      if ( (unsigned int)v5 >= v11 )
        v8 = v11 + 1;
      v13 = (unsigned int)v5 < v11 ? 0x80070216 : 0;
      if ( (unsigned int)v5 < v11 )
        goto LABEL_23;
      if ( v8 > v3 )
      {
LABEL_16:
        v13 = -2147024785;
        goto LABEL_23;
      }
      v7 = (__int64 *)*v7;
    }
    v20 = (__m128i)(unsigned __int64)&pwsz;
    v15.m128i_i64[0] = v8;
    v15.m128i_i64[1] = (__int64)v9;
    if ( !v9 && v8 )
    {
      _o_terminate(v5);
      __debugbreak();
    }
    v21 = v15;
    v12 = v22;
    if ( si128.m128i_i64[1] >= 8uLL )
      v12 = *(WCHAR **)v22;
    v15.m128i_i64[0] = (__int64)v12;
    v15.m128i_i64[1] = si128.m128i_i64[0];
    v13 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(&v15, (__int64)&v21, &v20);
    v18 = v13 < 0;
LABEL_23:
    if ( v9 )
      operator delete(v9, v4);
  }
  wil::details::ScopeExitFn__lambda_75e34dfbdf16ee65ea1620f07cb6a957___::_ScopeExitFn__lambda_75e34dfbdf16ee65ea1620f07cb6a957___(&v17);
  std::wstring::_Tidy_deallocate((__int64)v22);
}
