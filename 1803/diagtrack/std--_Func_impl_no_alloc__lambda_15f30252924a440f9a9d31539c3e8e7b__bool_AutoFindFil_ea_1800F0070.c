/*
 * XREFs of std::_Func_impl_no_alloc__lambda_15f30252924a440f9a9d31539c3e8e7b__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800F0070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@VScenarioType@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800E88F0 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@VScenarioT.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_15f30252924a440f9a9d31539c3e8e7b__bool_AutoFindFile_const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  const WCHAR *FullFilePath; // rax
  __int64 v4; // r8
  const WCHAR *v5; // rdx
  int v6; // eax
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  FullFilePath = (const WCHAR *)AutoFindFile::getFullFilePath(a2, v8);
  v5 = FullFilePath;
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    v5 = *(const WCHAR **)FullFilePath;
  v6 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(*(_QWORD *)(a1 + 8), v5, v4, 1, *(_QWORD *)(a1 + 16), 0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1325LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return 1;
}
