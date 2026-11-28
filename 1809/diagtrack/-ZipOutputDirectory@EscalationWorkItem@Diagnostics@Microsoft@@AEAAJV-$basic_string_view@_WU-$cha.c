/*
 * XREFs of ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180149738
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_3175cad7688b209d7a408f71782e4c99___::_ScopeExitFn__lambda_3175cad7688b209d7a408f71782e4c99___ @ 0x180022D30 (wil--details--ScopeExitFn__lambda_3175cad7688b209d7a408f71782e4c99___--_ScopeExitFn__lambda_3175.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18005D5D0 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142804 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801445C4 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 *     CreateZipFromDirectory @ 0x1801E8E88 (CreateZipFromDirectory.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  __m128i *v6; // rax
  _WORD *v7; // rax
  __m128i *v8; // rdx
  void **v9; // rax
  int appended; // eax
  int ZipFromDirectory; // ebx
  __int64 v12; // rdx
  __m128i v13; // xmm1
  __m128i *v14; // rdx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // r9
  __int128 *v17; // rax
  int v19[4]; // [rsp+20h] [rbp-B1h] BYREF
  void *v20; // [rsp+30h] [rbp-A1h]
  __int128 *v21; // [rsp+38h] [rbp-99h] BYREF
  __int64 v22; // [rsp+40h] [rbp-91h]
  __int64 v23; // [rsp+48h] [rbp-89h]
  __m128i v24; // [rsp+50h] [rbp-81h] BYREF
  __m128i v25; // [rsp+60h] [rbp-71h]
  __int128 v26; // [rsp+70h] [rbp-61h] BYREF
  __m128i si128; // [rsp+80h] [rbp-51h]
  void *Src[4]; // [rsp+90h] [rbp-41h] BYREF
  _QWORD v29[9]; // [rsp+B0h] [rbp-21h] BYREF
  _WORD v30[3]; // [rsp+FAh] [rbp+29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v23 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26) = 0;
  v21 = &v26;
  LOBYTE(v22) = 1;
  v6 = Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(a1, &v24);
  std::wstring::operator=(&v26, (__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  std::wstring::wstring((char *)Src, L"diagnostics");
  std::wstring::wstring((__int64)v29);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 584) + 42LL) )
  {
    std::wstring::append(Src, L"_", 1uLL);
    v7 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v30, a3);
    std::wstring::wstring((__int64)&v24, v7, v30);
    v8 = &v24;
    if ( v25.m128i_i64[1] >= 8uLL )
      v8 = (__m128i *)v24.m128i_i64[0];
    std::wstring::append(Src, v8, v25.m128i_u64[0]);
    std::wstring::_Tidy_deallocate((__int64)&v24);
  }
  std::wstring::append(Src, L".zip", 4uLL);
  v9 = Src;
  if ( Src[3] >= (void *)8 )
    v9 = (void **)Src[0];
  *(_QWORD *)&v19[2] = v9;
  v20 = Src[2];
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v29, (__m128i *)&v19[2]);
  ZipFromDirectory = appended;
  if ( appended < 0 )
  {
    v12 = 1136LL;
LABEL_19:
    v16 = (unsigned int)appended;
    goto LABEL_20;
  }
  v13 = *(__m128i *)std::wstring_view::substr(a2, (__int64 *)&v19[2], 4uLL, 0xFFFFFFFFFFFFFFFFuLL);
  v25 = _mm_load_si128((const __m128i *)&_xmm);
  v24.m128i_i16[0] = 0;
  std::wstring::assign(v24.m128i_i8, (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
  v14 = &v24;
  if ( v25.m128i_i64[1] >= 8uLL )
    v14 = (__m128i *)v24.m128i_i64[0];
  v15 = v29;
  if ( v29[3] >= 8uLL )
    v15 = (_QWORD *)v29[0];
  ZipFromDirectory = CreateZipFromDirectory(v15, v14);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  if ( ZipFromDirectory >= 0 )
  {
    v17 = &v26;
    if ( si128.m128i_i64[1] >= 8uLL )
      v17 = (__int128 *)v26;
    *(_QWORD *)&v19[2] = v17;
    v20 = (void *)si128.m128i_i64[0];
    appended = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(a1, (__m128i *)&v19[2], 0, a3);
    ZipFromDirectory = appended;
    if ( appended >= 0 )
    {
      ZipFromDirectory = 0;
      goto LABEL_22;
    }
    v12 = 1145LL;
    goto LABEL_19;
  }
  v16 = (unsigned int)ZipFromDirectory;
  v12 = 1139LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
    (const char *)v16);
LABEL_22:
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)Src);
  wil::details::ScopeExitFn__lambda_3175cad7688b209d7a408f71782e4c99___::_ScopeExitFn__lambda_3175cad7688b209d7a408f71782e4c99___((__int64 *)&v21);
  std::wstring::_Tidy_deallocate((__int64)&v26);
  return (unsigned int)ZipFromDirectory;
}
