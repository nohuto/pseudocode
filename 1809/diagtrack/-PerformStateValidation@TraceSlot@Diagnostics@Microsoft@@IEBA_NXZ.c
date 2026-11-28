/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18018B024
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18018A980 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800627BC (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180184864 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::TraceSlot::PerformStateValidation(Microsoft::Diagnostics::TraceSlot *this)
{
  char v2; // di
  const char *v3; // r9
  wchar_t **v4; // r14
  wchar_t **v5; // rax
  __m128i v6; // xmm6
  _QWORD *appended; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  bool v12; // bl
  __int64 *v13; // rax
  bool v14; // cl
  bool v15; // bl
  __int64 v16; // rax
  HKEY hKey[2]; // [rsp+28h] [rbp-89h] BYREF
  __m128i v19[2]; // [rsp+38h] [rbp-79h] BYREF
  __int64 *v20; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v21; // [rsp+60h] [rbp-51h]
  __int64 v22; // [rsp+68h] [rbp-49h]
  unsigned __int64 v23; // [rsp+70h] [rbp-41h]
  _QWORD v24[4]; // [rsp+78h] [rbp-39h] BYREF
  void *Src[6]; // [rsp+98h] [rbp-19h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v2 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
    v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v6 = *(__m128i *)&v5[2 * *((unsigned __int8 *)this + 336)];
  v19[0] = *(__m128i *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               Src,
               (__int64)v19,
               (__int64)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames,
               v3);
  v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  v19[0] = v6;
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, (__int64)v19, v9, v10);
  std::wstring::wstring((__int64)v19);
  std::operator+<wchar_t>((__int64)v24, (void **)v19, L"\\Normal");
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::operator+<wchar_t>((__int64)&v20, Src, L"\\Boot");
  hKey[0] = 0LL;
  v11 = v24;
  if ( v24[3] >= 8uLL )
    v11 = (_QWORD *)v24[0];
  v19[0].m128i_i64[0] = (__int64)v11;
  v19[0].m128i_i64[1] = v24[2];
  v12 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v19, hKey, 0xF003Fu) >= 0;
  v13 = (__int64 *)&v20;
  if ( v23 >= 8 )
    v13 = v20;
  v19[0].m128i_i64[0] = (__int64)v13;
  v19[0].m128i_i64[1] = v22;
  v14 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v19, hKey, 0xF003Fu) >= 0;
  if ( v12 || v14 )
    v2 = 1;
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)&v20);
  std::wstring::_Tidy_deallocate((__int64)v24);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v15 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
    v4 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v19[0] = *(__m128i *)&v4[2 * *((unsigned __int8 *)this + 336)];
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName((__int128 *)v19[0].m128i_i8, (__int64)&v20) >= 0 )
    v15 = v20 != v21;
  std::vector<std::wstring>::_Tidy((__int64 *)&v20);
  v16 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v16 )
    v16 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v16 )
  {
    if ( !v2 || !v15 )
      return 0;
  }
  else if ( v2 || v15 )
  {
    return 0;
  }
  return 1;
}
