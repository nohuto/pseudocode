/*
 * XREFs of ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801499D0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014600C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_ca45585710de56e28d279d5c8967c2df___::_lambda_call__lambda_ca45585710de56e28d279d5c8967c2df___ @ 0x180023248 (wil--details--lambda_call__lambda_ca45585710de56e28d279d5c8967c2df___--_lambda_call__lambda_ca45.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180058628 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BB508 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180141DE0 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180143FF0 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 *     CreateZipFromDirectory @ 0x1801F31C8 (CreateZipFromDirectory.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  __int64 TempDirectory; // rax
  _WORD *v7; // rax
  char *v8; // rdx
  void **v9; // rax
  int appended; // eax
  int ZipFromDirectory; // ebx
  __int64 v12; // rdx
  __int64 *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  unsigned __int64 v16; // r9
  __int128 *v17; // rax
  __int128 *v19; // [rsp+28h] [rbp-A9h] BYREF
  __int64 v20; // [rsp+30h] [rbp-A1h]
  __int64 v21; // [rsp+38h] [rbp-99h]
  __int128 v22; // [rsp+40h] [rbp-91h] BYREF
  void *v23; // [rsp+50h] [rbp-81h]
  unsigned __int64 v24; // [rsp+58h] [rbp-79h]
  unsigned __int64 v25; // [rsp+60h] [rbp-71h]
  __int128 v26; // [rsp+68h] [rbp-69h] BYREF
  __m128i si128; // [rsp+78h] [rbp-59h]
  void *Src[4]; // [rsp+88h] [rbp-49h] BYREF
  _QWORD v29[4]; // [rsp+A8h] [rbp-29h] BYREF
  _BYTE v30[42]; // [rsp+C8h] [rbp-9h] BYREF
  _WORD v31[3]; // [rsp+F2h] [rbp+21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v21 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26) = 0;
  v19 = &v26;
  LOBYTE(v20) = 1;
  TempDirectory = Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(a1, (__int64)&v22 + 8);
  std::wstring::operator=(&v26, TempDirectory);
  std::wstring::_Tidy_deallocate((__int64)&v22 + 8);
  std::wstring::wstring((char *)Src, L"diagnostics");
  std::wstring::wstring((__int64)v29);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 584) + 42LL) )
  {
    std::wstring::append(Src, L"_", 1uLL);
    v7 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v31, a3);
    std::wstring::wstring((__int64)&v22 + 8, v7, v31);
    v8 = (char *)&v22 + 8;
    if ( v25 >= 8 )
      v8 = (char *)*((_QWORD *)&v22 + 1);
    std::wstring::append(Src, v8, v24);
    std::wstring::_Tidy_deallocate((__int64)&v22 + 8);
  }
  std::wstring::append(Src, L".zip", 4uLL);
  v9 = Src;
  if ( Src[3] >= (void *)8 )
    v9 = (void **)Src[0];
  *((_QWORD *)&v22 + 1) = v9;
  v23 = Src[2];
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v29, (__int64)&v22 + 8);
  ZipFromDirectory = appended;
  if ( appended < 0 )
  {
    v12 = 1234LL;
LABEL_19:
    v16 = (unsigned int)appended;
    goto LABEL_20;
  }
  v13 = std::wstring_view::substr(a2, (__int64 *)&v22 + 1, 4uLL, 0xFFFFFFFFFFFFFFFFuLL);
  v14 = (_QWORD *)std::wstring::wstring((__int64)v30, (const void **)v13);
  if ( v14[3] >= 8uLL )
    v14 = (_QWORD *)*v14;
  v15 = v29;
  if ( v29[3] >= 8uLL )
    v15 = (_QWORD *)v29[0];
  ZipFromDirectory = CreateZipFromDirectory(v15, v14);
  std::wstring::_Tidy_deallocate((__int64)v30);
  if ( ZipFromDirectory >= 0 )
  {
    v17 = &v26;
    if ( si128.m128i_i64[1] >= 8uLL )
      v17 = (__int128 *)v26;
    *((_QWORD *)&v22 + 1) = v17;
    v23 = (void *)si128.m128i_i64[0];
    appended = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(
                 a1,
                 (__int128 *)((char *)&v22 + 8),
                 0,
                 a3);
    ZipFromDirectory = appended;
    if ( appended >= 0 )
    {
      ZipFromDirectory = 0;
      goto LABEL_22;
    }
    v12 = 1243LL;
    goto LABEL_19;
  }
  v16 = (unsigned int)ZipFromDirectory;
  v12 = 1237LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
    (const char *)v16);
LABEL_22:
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)Src);
  wil::details::lambda_call__lambda_ca45585710de56e28d279d5c8967c2df___::_lambda_call__lambda_ca45585710de56e28d279d5c8967c2df___((__int64 *)&v19);
  std::wstring::_Tidy_deallocate((__int64)&v26);
  return (unsigned int)ZipFromDirectory;
}
