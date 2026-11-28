/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180191904
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180191200 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D84 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18005D2BC (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005EF9C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005EF9C.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18018AD34 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::TraceSlot::PerformStateValidation(Microsoft::Diagnostics::TraceSlot *this)
{
  char v2; // si
  __int64 v3; // r8
  const char *v4; // r9
  _QWORD *appended; // rax
  _QWORD *v6; // rax
  unsigned __int8 v7; // cl
  const struct sz_wstring_view near *const *v8; // rdx
  _QWORD *v9; // rax
  bool v10; // bl
  __int64 *v11; // rax
  bool v12; // cl
  bool v13; // bl
  const struct sz_wstring_view near *const *v14; // rax
  __int64 v15; // rax
  HKEY hKey[2]; // [rsp+28h] [rbp-69h] BYREF
  __int128 v18[2]; // [rsp+38h] [rbp-59h] BYREF
  __int64 *v19; // [rsp+58h] [rbp-39h] BYREF
  __int64 *v20; // [rsp+60h] [rbp-31h]
  __int64 v21; // [rsp+68h] [rbp-29h]
  unsigned __int64 v22; // [rsp+70h] [rbp-21h]
  _QWORD v23[4]; // [rsp+78h] [rbp-19h] BYREF
  void *Src[6]; // [rsp+98h] [rbp+7h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v2 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v18[0] = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)v18, v3, v4);
  v6 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  v7 = *((_BYTE *)this + 336);
  if ( (((_WORD)qword_1803864AE - 2) & 0xFFFD) != 0 )
    v8 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames + 2 * v7;
  else
    v8 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames + 2 * v7;
  v18[0] = *(_OWORD *)v8;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    v6,
    (__int64)v18,
    (__int64)&Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames,
    (const char *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames);
  std::wstring::wstring((__int64)v18);
  std::operator+<wchar_t>((__int64)v23, (void **)v18, L"\\Normal");
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::operator+<wchar_t>((__int64)&v19, Src, L"\\Boot");
  hKey[0] = 0LL;
  v9 = v23;
  if ( v23[3] >= 8uLL )
    v9 = (_QWORD *)v23[0];
  *(_QWORD *)&v18[0] = v9;
  *((_QWORD *)&v18[0] + 1) = v23[2];
  v10 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v18, hKey, 0xF003Fu) >= 0;
  v11 = (__int64 *)&v19;
  if ( v22 >= 8 )
    v11 = v19;
  *(_QWORD *)&v18[0] = v11;
  *((_QWORD *)&v18[0] + 1) = v21;
  v12 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v18, hKey, 0xF003Fu) >= 0;
  if ( v10 || v12 )
    v2 = 1;
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)&v19);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v13 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v14 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)qword_1803864AE - 2) & 0xFFFD) != 0 )
    v14 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v18[0] = *(_OWORD *)&v14[2 * *((unsigned __int8 *)this + 336)];
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(v18, &v19) >= 0 )
    v13 = v19 != v20;
  std::vector<std::wstring>::_Tidy((__int64 *)&v19);
  v15 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v15 )
    v15 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v15 )
  {
    if ( !v2 || !v13 )
      return 0;
  }
  else if ( v2 || v13 )
  {
    return 0;
  }
  return 1;
}
