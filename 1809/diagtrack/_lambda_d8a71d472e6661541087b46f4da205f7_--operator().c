/*
 * XREFs of _lambda_d8a71d472e6661541087b46f4da205f7_::operator() @ 0x180041524
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d8a71d472e6661541087b46f4da205f7__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180045290 (std--_Func_impl_no_alloc__lambda_d8a71d472e6661541087b46f4da205f7__bool_AutoFindFil_ea_180045290.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_d8a71d472e6661541087b46f4da205f7_::operator()(__int64 a1, __int64 a2)
{
  _WORD *v3; // rdi
  char v4; // bl
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  char v8; // di
  __int64 FullFilePath; // rax
  const char *v10; // r9
  _QWORD *v12; // [rsp+28h] [rbp-49h] BYREF
  __int64 v13; // [rsp+30h] [rbp-41h]
  int v14; // [rsp+38h] [rbp-39h]
  __int128 v15; // [rsp+48h] [rbp-29h] BYREF
  __int64 v16; // [rsp+58h] [rbp-19h]
  _QWORD v17[4]; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v18[4]; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v19[4]; // [rsp+A0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v16 = -2LL;
  v15 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
  v3 = (_WORD *)(a2 + 120);
  std::wstring::wstring((char *)v17, (_WORD *)(a2 + 120));
  v4 = 9;
  v14 = 9;
  v5 = v17;
  if ( v17[3] >= 8uLL )
    v5 = (_QWORD *)v17[0];
  v12 = v5;
  v13 = v17[2];
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v12, &v15) )
    goto LABEL_11;
  v15 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcMiniSlotSettingsFilename;
  std::wstring::wstring((char *)v19, v3);
  v4 = 27;
  v14 = 27;
  v6 = v19;
  if ( v19[3] >= 8uLL )
    v6 = (_QWORD *)v19[0];
  v12 = v6;
  v13 = v19[2];
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v12, &v15) )
    goto LABEL_11;
  v15 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_defaultTelemetrySettingsFilename;
  std::wstring::wstring((char *)v18, v3);
  v4 = 63;
  v7 = v18;
  if ( v18[3] >= 8uLL )
    v7 = (_QWORD *)v18[0];
  v12 = v7;
  v13 = v18[2];
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v12, &v15) )
    v8 = 1;
  else
LABEL_11:
    v8 = 0;
  if ( (v4 & 4) != 0 )
  {
    v4 &= ~4u;
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  if ( (v4 & 2) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( v8 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v17);
    if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
      FullFilePath = *(_QWORD *)FullFilePath;
    if ( !DeleteFileW((LPCWSTR)FullFilePath) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x3BE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v10);
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  return 1;
}
