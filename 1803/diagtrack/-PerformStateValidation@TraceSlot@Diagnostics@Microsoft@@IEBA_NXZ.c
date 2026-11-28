/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18013FB60
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18013F550 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18004F774 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180139DF8 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::TraceSlot::PerformStateValidation(Microsoft::Diagnostics::TraceSlot *this)
{
  char v2; // si
  __int64 v3; // rbx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v5; // rax
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  const WCHAR *v8; // rdx
  bool v9; // bl
  const WCHAR *p_pwsz; // rdx
  bool v11; // cl
  bool v12; // bl
  __int64 v13; // rax
  HKEY hKey[2]; // [rsp+28h] [rbp-49h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-39h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-31h]
  __int64 v18; // [rsp+48h] [rbp-29h]
  unsigned __int64 v19; // [rsp+50h] [rbp-21h]
  char *Src[4]; // [rsp+58h] [rbp-19h] BYREF
  const void *v21[6]; // [rsp+78h] [rbp+7h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v2 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v21);
  v3 = *((unsigned __int8 *)this + 556);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v21,
               L"SOFTWARE\\Microsoft\\Windows Performance Toolkit\\v5\\WPRControl",
               0x3CuLL);
  v5 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  v6 = (const unsigned __int16 *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames)[v3];
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  Microsoft::Diagnostics::WideStringStream::AppendString(v5, v6, v7);
  std::operator+<unsigned short>(Src, v21, L"\\Normal");
  std::operator+<unsigned short>((__int64)&pwsz, v21, L"\\Boot");
  hKey[0] = 0LL;
  v8 = (const WCHAR *)Src;
  if ( Src[3] >= (char *)8 )
    v8 = (const WCHAR *)Src[0];
  v9 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v8, hKey, 0xF003Fu) >= 0;
  p_pwsz = (const WCHAR *)&pwsz;
  if ( v19 >= 8 )
    p_pwsz = pwsz;
  v11 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, p_pwsz, hKey, 0xF003Fu) >= 0;
  if ( v9 || v11 )
    v2 = 1;
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)&pwsz);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v12 = 0;
  pwsz = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(
              (_WORD *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames)[*((unsigned __int8 *)this + 556)],
              (__int64 *)&pwsz) >= 0 )
    v12 = pwsz != v17;
  std::vector<std::wstring>::_Tidy((__int64)&pwsz);
  v13 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v13 )
    v13 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v13 )
  {
    if ( !v2 || !v12 )
      return 0;
  }
  else if ( v2 || v12 )
  {
    return 0;
  }
  return 1;
}
