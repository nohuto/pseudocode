/*
 * XREFs of ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1801D6960
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D6148 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D6AB0 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008BFD4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091F88 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1800B9B40 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D5788 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D5880 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState(__int64 a1, unsigned int a2)
{
  __int128 *v4; // rax
  _QWORD *SettingsKey; // rax
  _QWORD *v6; // rcx
  __int128 v8; // [rsp+38h] [rbp-79h]
  __m128i v9; // [rsp+48h] [rbp-69h]
  __int128 v10; // [rsp+68h] [rbp-49h] BYREF
  __int128 v11; // [rsp+78h] [rbp-39h] BYREF
  __int128 v12; // [rsp+88h] [rbp-29h] BYREF
  __m128i v13; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v14[16]; // [rsp+A8h] [rbp-9h] BYREF
  __int128 v15; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+17h]
  unsigned __int64 v17; // [rsp+D0h] [rbp+1Fh]
  _OWORD v18[2]; // [rsp+D8h] [rbp+27h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344F40, 0LL, 0LL) )
  {
    v10 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v14);
    v11 = *(_OWORD *)&off_180267C30;
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint((__int64)xmmword_180344F40, &v11, &v10, 0, a2);
  }
  Microsoft::Diagnostics::Tenant::GetStorageRootPath(a1, &v15);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v15, 1);
  v4 = &v15;
  if ( v17 >= 8 )
    v4 = (__int128 *)v15;
  *(_QWORD *)&v8 = v4;
  *((_QWORD *)&v8 + 1) = v16;
  v12 = v8;
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v12);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v18);
  v6 = SettingsKey;
  if ( SettingsKey[3] >= 8uLL )
    v6 = (_QWORD *)*SettingsKey;
  v9.m128i_i64[0] = (__int64)v6;
  v9.m128i_i64[1] = SettingsKey[2];
  v13 = v9;
  Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v13, 0);
  std::wstring::_Tidy_deallocate((__int64)v18);
  return std::wstring::_Tidy_deallocate((__int64)&v15);
}
