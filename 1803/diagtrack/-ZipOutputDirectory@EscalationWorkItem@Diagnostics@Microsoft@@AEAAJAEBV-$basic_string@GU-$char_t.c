/*
 * XREFs of ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18010E184
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     wil::details::ScopeExitFn__lambda_3e6affc24385dcb7fd8eaae8fab86a86___::_ScopeExitFn__lambda_3e6affc24385dcb7fd8eaae8fab86a86___ @ 0x180011E68 (wil--details--ScopeExitFn__lambda_3e6affc24385dcb7fd8eaae8fab86a86___--_ScopeExitFn__lambda_3e6a.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x18004B758 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x18010A224 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18010AC78 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_tr.c)
 *     CreateZipFromDirectory @ 0x18018D99C (CreateZipFromDirectory.c)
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
  int appended; // eax
  int ZipFromDirectory; // ebx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  unsigned __int64 v14; // r9
  _OWORD *v16; // [rsp+28h] [rbp-99h] BYREF
  __int64 v17; // [rsp+30h] [rbp-91h]
  __int64 v18; // [rsp+38h] [rbp-89h]
  __m128i v19; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-71h]
  unsigned __int64 v21; // [rsp+58h] [rbp-69h]
  _OWORD v22[2]; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v23[4]; // [rsp+80h] [rbp-41h] BYREF
  const void *Src[9]; // [rsp+A0h] [rbp-21h] BYREF
  _WORD v25[3]; // [rsp+EAh] [rbp+29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v18 = -2LL;
  v22[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22[0]) = 0;
  v16 = v22;
  LOBYTE(v17) = 1;
  v6 = Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(a1, &v19);
  std::wstring::operator=(v22, (__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)&v19);
  std::wstring::wstring((char *)Src, L"diagnostics");
  std::wstring::wstring((__int64)v23, (__int64)v22);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 352) + 42LL) )
  {
    std::wstring::append(Src, L"_", 1uLL);
    v7 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v25, a3);
    std::wstring::wstring((__int64)&v19, v7, v25);
    v8 = &v19;
    if ( v21 >= 8 )
      v8 = (__m128i *)v19.m128i_i64[0];
    std::wstring::append(Src, v8, v20);
    std::wstring::_Tidy_deallocate((__int64)&v19);
  }
  std::wstring::append(Src, L".zip", 4uLL);
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v23, Src);
  ZipFromDirectory = appended;
  if ( appended < 0 )
  {
    v11 = 958LL;
LABEL_15:
    v14 = (unsigned int)appended;
    goto LABEL_16;
  }
  v12 = (_QWORD *)std::wstring::substr(a2, (__int64)&v19, 4uLL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v12[3] >= 8uLL )
    v12 = (_QWORD *)*v12;
  v13 = v23;
  if ( v23[3] >= 8uLL )
    v13 = (_QWORD *)v23[0];
  ZipFromDirectory = CreateZipFromDirectory(v13, v12);
  std::wstring::_Tidy_deallocate((__int64)&v19);
  if ( ZipFromDirectory >= 0 )
  {
    appended = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(a1, v22, 0, a3);
    ZipFromDirectory = appended;
    if ( appended >= 0 )
    {
      ZipFromDirectory = 0;
      goto LABEL_18;
    }
    v11 = 967LL;
    goto LABEL_15;
  }
  v14 = (unsigned int)ZipFromDirectory;
  v11 = 961LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
    (const char *)v14);
LABEL_18:
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)Src);
  wil::details::ScopeExitFn__lambda_3e6affc24385dcb7fd8eaae8fab86a86___::_ScopeExitFn__lambda_3e6affc24385dcb7fd8eaae8fab86a86___((__int64 *)&v16);
  std::wstring::_Tidy_deallocate((__int64)v22);
  return (unsigned int)ZipFromDirectory;
}
