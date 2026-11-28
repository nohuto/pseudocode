/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180217588
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180216F70 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800419A4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B15E8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800C32E0 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800D03C0 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x180117218 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180117218.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::TraceSlot::PerformStateValidation(Microsoft::Diagnostics::TraceSlot *this)
{
  char v2; // di
  __int64 v3; // r8
  const char *v4; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v6; // r8
  const struct sz_wstring_view near *const *v7; // r14
  const struct sz_wstring_view near *const *v8; // rax
  char **v9; // rax
  _QWORD *v10; // rax
  bool v11; // bl
  char **v12; // rax
  bool v13; // cl
  char v14; // bl
  __int64 v15; // rax
  HKEY v17[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i v18; // [rsp+30h] [rbp-69h] BYREF
  char *v19; // [rsp+50h] [rbp-49h] BYREF
  char *v20; // [rsp+58h] [rbp-41h]
  __int64 v21; // [rsp+60h] [rbp-39h]
  unsigned __int64 v22; // [rsp+68h] [rbp-31h]
  _QWORD v23[4]; // [rsp+70h] [rbp-29h] BYREF
  char *Src[6]; // [rsp+90h] [rbp-9h] BYREF

  v2 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v18 = *(__m128i *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v18, v3, v4);
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v7 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  v8 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)dword_180380946 - 2) & 0xFFFD) != 0 )
    v8 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v18 = *(__m128i *)&v8[2 * *((unsigned __int8 *)this + 336)];
  Microsoft::Diagnostics::WideStringStream::AppendString(
    v6,
    &v18,
    (__int64)v6,
    (const char *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames);
  v9 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)&v18);
  std::operator+<wchar_t>((__int64)v23, v9, L"\\Normal");
  std::wstring::_Tidy_deallocate((__int64)&v18);
  std::operator+<wchar_t>((__int64)&v19, Src, L"\\Boot");
  v17[0] = 0LL;
  v10 = v23;
  if ( v23[3] >= 8uLL )
    v10 = (_QWORD *)v23[0];
  v18.m128i_i64[0] = (__int64)v10;
  v18.m128i_i64[1] = v23[2];
  v11 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v18, v17, 0xF003Fu) >= 0;
  v12 = &v19;
  if ( v22 >= 8 )
    v12 = (char **)v19;
  v18.m128i_i64[0] = (__int64)v12;
  v18.m128i_i64[1] = v21;
  v13 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v18, v17, 0xF003Fu) >= 0;
  if ( v11 || v13 )
    v2 = 1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v17);
  std::wstring::_Tidy_deallocate((__int64)&v19);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v14 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( (((_WORD)dword_180380946 - 2) & 0xFFFD) != 0 )
    v7 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v18 = *(__m128i *)&v7[2 * *((unsigned __int8 *)this + 336)];
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName((__int128 *)v18.m128i_i8, &v19) >= 0
    && v19 != v20 )
  {
    v14 = 1;
  }
  std::vector<std::wstring>::_Tidy(&v19);
  v15 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v15 )
    v15 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v15 )
  {
    if ( !v2 || !v14 )
      return 0;
  }
  else if ( v2 || v14 )
  {
    return 0;
  }
  return 1;
}
