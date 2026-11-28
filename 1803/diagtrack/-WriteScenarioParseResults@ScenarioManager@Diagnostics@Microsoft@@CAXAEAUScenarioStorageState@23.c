/*
 * XREFs of ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800EF780
 * Callers:
 *     ?LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800E8AB8 (-LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004B910 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007A8D8 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 *     memcpy_s_0 @ 0x1801F4F78 (memcpy_s_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  char v2; // r12
  unsigned __int64 v3; // rcx
  unsigned int v4; // r14d
  __int64 v5; // r9
  DWORD v6; // esi
  __int64 **v7; // r13
  __int64 *v8; // rbx
  char *v9; // rdi
  DWORD v10; // eax
  unsigned int v11; // r15d
  unsigned int v12; // eax
  const WCHAR *v13; // rcx
  unsigned int v14; // [rsp+28h] [rbp-39h] BYREF
  char v15; // [rsp+2Ch] [rbp-35h] BYREF
  void *Block[3]; // [rsp+30h] [rbp-31h] BYREF
  char v17; // [rsp+48h] [rbp-19h]
  _QWORD v18[4]; // [rsp+50h] [rbp-11h] BYREF
  WCHAR v19[16]; // [rsp+70h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  Block[1] = (void *)-2LL;
  v14 = 0;
  std::wstring::wstring((char *)v18, L"%DiagtrackStorageRoot%\\parse.dat");
  v2 = 1;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v18, 1);
  Block[2] = &v14;
  v17 = 1;
  v3 = 17LL * *((unsigned int *)a1 + 20);
  v4 = -1;
  if ( v3 <= 0xFFFFFFFF )
    v4 = 17 * *((_DWORD *)a1 + 20);
  v5 = v3 > 0xFFFFFFFF ? 0x80070216 : 0;
  v14 = v3 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v3 <= 0xFFFFFFFF )
  {
    std::make_unique<unsigned char [0],0>(Block, v4);
    v6 = 0;
    v7 = (__int64 **)*((_QWORD *)a1 + 9);
    v8 = *v7;
    v9 = (char *)Block[0];
    while ( v8 != (__int64 *)v7 )
    {
      if ( v6 >= v4 )
        goto LABEL_16;
      memcpy_s_0(&v9[v6], v4 - v6, v8 + 2, 0x10uLL);
      v10 = v6 + 16;
      v11 = -1;
      if ( v6 + 16 >= v6 )
        v11 = v6 + 16;
      v5 = v10 < v6 ? 0x80070216 : 0;
      v14 = v10 < v6 ? 0x80070216 : 0;
      if ( v10 < v6 )
        goto LABEL_21;
      if ( v11 >= v4 )
        goto LABEL_16;
      v15 = *((_BYTE *)v8 + 32);
      memcpy_s_0(&v9[v11], v4 - v11, &v15, 1uLL);
      v12 = v11 + 1;
      v6 = -1;
      if ( v11 + 1 >= v11 )
        v6 = v11 + 1;
      v5 = v12 < v11 ? 0x80070216 : 0;
      v14 = v12 < v11 ? 0x80070216 : 0;
      if ( v12 < v11 )
        goto LABEL_21;
      if ( v6 > v4 )
      {
LABEL_16:
        v5 = 2147942511LL;
        v14 = -2147024785;
        goto LABEL_21;
      }
      v8 = (__int64 *)*v8;
    }
    std::wstring::wstring((char *)v19, &pwsz);
    v13 = (const WCHAR *)v18;
    if ( v18[3] >= 8uLL )
      v13 = (const WCHAR *)v18[0];
    v14 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v13, v9, v6, v19);
    std::wstring::_Tidy_deallocate((__int64)v19);
    v5 = v14;
    if ( (v14 & 0x80000000) == 0 )
      v2 = 0;
LABEL_21:
    if ( v9 )
    {
      operator delete(v9);
      v5 = v14;
    }
  }
  if ( v2 )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      3782LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v5);
  std::wstring::_Tidy_deallocate((__int64)v18);
}
