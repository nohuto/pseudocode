/*
 * XREFs of ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180103CF4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800C5D6C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18001FDE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180052480 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x1800B04FC (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     wil::scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___ @ 0x1800C73DC (wil--scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___.c)
 *     wil::details::lambda_call__lambda_a59d9e9410c007c7fd05e67563d56e28___::_lambda_call__lambda_a59d9e9410c007c7fd05e67563d56e28___ @ 0x180103CD4 (wil--details--lambda_call__lambda_a59d9e9410c007c7fd05e67563d56e28___--_lambda_call__lambda_a59d.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180103F2C (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801058D0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180124228 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801F8010 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     CreateZipFromDirectory @ 0x1802456C8 (CreateZipFromDirectory.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  PrivacyDataType *v6; // rax
  __int64 TempDirectory; // rax
  char **v8; // rax
  int appended; // eax
  int ZipFromDirectory; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __m128i *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  unsigned __int64 *v16; // rax
  int v17; // eax
  _BYTE v19[16]; // [rsp+20h] [rbp-89h] BYREF
  void *v20; // [rsp+30h] [rbp-79h] BYREF
  char *v21; // [rsp+38h] [rbp-71h]
  unsigned __int64 v22[2]; // [rsp+50h] [rbp-59h] BYREF
  __m128i si128; // [rsp+60h] [rbp-49h]
  char *Src[4]; // [rsp+70h] [rbp-39h] BYREF
  _QWORD v25[4]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v26[4]; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22[0]) = 0;
  v6 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)&v20, (__int64)v22);
  wil::scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___((__int64)v19, v6);
  TempDirectory = Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(a1, v26);
  std::wstring::operator=((__int64)v22, TempDirectory);
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::wstring::wstring(Src, L"diagnostics");
  std::wstring::wstring((__int64)v25, (__int64)v22);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 584) + 42LL) )
  {
    std::wstring::append(Src, L"_");
    std::_Integral_to_string<wchar_t,unsigned __int64>((char *)&v20, a3);
    std::wstring::append(Src, &v20);
    std::wstring::_Tidy_deallocate((__int64)&v20);
  }
  std::wstring::append(Src, L".zip");
  v8 = Src;
  if ( Src[3] >= (char *)8 )
    v8 = (char **)Src[0];
  v20 = v8;
  v21 = Src[2];
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v25);
  ZipFromDirectory = appended;
  if ( appended >= 0 )
  {
    v13 = (__m128i *)std::wstring_view::substr(a2, &v20, 4LL, -1LL);
    v14 = std::wstring::wstring(v26, v13);
    if ( v14[3] >= 8uLL )
      v14 = (_QWORD *)*v14;
    v15 = v25;
    if ( v25[3] >= 8uLL )
      v15 = (_QWORD *)v25[0];
    ZipFromDirectory = CreateZipFromDirectory(v15, v14);
    std::wstring::_Tidy_deallocate((__int64)v26);
    if ( ZipFromDirectory >= 0 )
    {
      v16 = v22;
      if ( si128.m128i_i64[1] >= 8uLL )
        v16 = (unsigned __int64 *)v22[0];
      v20 = v16;
      v21 = (char *)si128.m128i_i64[0];
      v17 = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(a1, &v20, 0LL, a3);
      ZipFromDirectory = v17;
      if ( v17 >= 0 )
      {
        ZipFromDirectory = 0;
        goto LABEL_19;
      }
      v11 = (unsigned int)v17;
      v12 = 1278LL;
    }
    else
    {
      v11 = (unsigned int)ZipFromDirectory;
      v12 = 1272LL;
    }
  }
  else
  {
    v11 = (unsigned int)appended;
    v12 = 1269LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
    (const char *)v11);
LABEL_19:
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)Src);
  wil::details::lambda_call__lambda_a59d9e9410c007c7fd05e67563d56e28___::_lambda_call__lambda_a59d9e9410c007c7fd05e67563d56e28___((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v22);
  return (unsigned int)ZipFromDirectory;
}
