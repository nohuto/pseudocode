/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180215E58
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180215840 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002D978 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081680 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800D58A4 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800DC190 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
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
  __int64 v10; // r9
  __int64 v11; // r9
  char **v12; // rax
  bool v13; // bl
  char **v14; // rax
  bool v15; // cl
  char v16; // bl
  __int64 v17; // rax
  HKEY v19[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i v20[2]; // [rsp+30h] [rbp-69h] BYREF
  char *v21; // [rsp+50h] [rbp-49h] BYREF
  char *v22; // [rsp+58h] [rbp-41h]
  __int64 v23; // [rsp+60h] [rbp-39h]
  unsigned __int64 v24; // [rsp+68h] [rbp-31h]
  char *v25[4]; // [rsp+70h] [rbp-29h] BYREF
  char *Src[6]; // [rsp+90h] [rbp-9h] BYREF

  v2 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v20[0] = *(__m128i *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, v20, v3, v4);
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v7 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  v8 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)dword_180385B26 - 2) & 0xFFFD) != 0 )
    v8 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v20[0] = *(__m128i *)&v8[2 * *((unsigned __int8 *)this + 336)];
  Microsoft::Diagnostics::WideStringStream::AppendString(
    v6,
    v20,
    (__int64)v6,
    (const char *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames);
  v9 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v20);
  std::operator+<wchar_t>((__int64)v25, v9, L"\\Normal", v10);
  std::wstring::_Tidy_deallocate((char **)v20);
  std::operator+<wchar_t>((__int64)&v21, Src, L"\\Boot", v11);
  v19[0] = 0LL;
  v12 = v25;
  if ( v25[3] >= (char *)8 )
    v12 = (char **)v25[0];
  v20[0].m128i_i64[0] = (__int64)v12;
  v20[0].m128i_i64[1] = (__int64)v25[2];
  v13 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v20, v19, 983103LL) >= 0;
  v14 = &v21;
  if ( v24 >= 8 )
    v14 = (char **)v21;
  v20[0].m128i_i64[0] = (__int64)v14;
  v20[0].m128i_i64[1] = v23;
  v15 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v20, v19, 983103LL) >= 0;
  if ( v13 || v15 )
    v2 = 1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v19);
  std::wstring::_Tidy_deallocate(&v21);
  std::wstring::_Tidy_deallocate(v25);
  std::wstring::_Tidy_deallocate(Src);
  v16 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( (((_WORD)dword_180385B26 - 2) & 0xFFFD) != 0 )
    v7 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v20[0] = *(__m128i *)&v7[2 * *((unsigned __int8 *)this + 336)];
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName((__int128 *)v20[0].m128i_i8, &v21) >= 0
    && v21 != v22 )
  {
    v16 = 1;
  }
  std::vector<std::wstring>::_Tidy(&v21);
  v17 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v17 )
    v17 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v17 )
  {
    if ( !v2 || !v16 )
      return 0;
  }
  else if ( v2 || v16 )
  {
    return 0;
  }
  return 1;
}
