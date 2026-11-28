/*
 * XREFs of ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x18023E674
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023E0BC (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023E7C0 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180150A94 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1801583C8 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015A1CC (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180162E04 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023CB20 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState(__int64 a1, unsigned int a2)
{
  Microsoft::Diagnostics::SettingsManager *v4; // rdi
  __int128 *v5; // rax
  _QWORD *SettingsKey; // rax
  __int64 v7; // rcx
  __m128i v9; // [rsp+38h] [rbp-69h] BYREF
  __m128i v10; // [rsp+48h] [rbp-59h]
  __m128i v11; // [rsp+58h] [rbp-49h]
  __m128i v12; // [rsp+68h] [rbp-39h] BYREF
  __m128i v13; // [rsp+78h] [rbp-29h] BYREF
  __m128i v14; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v15[16]; // [rsp+98h] [rbp-9h] BYREF
  __int128 v16; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+17h]
  unsigned __int64 v18; // [rsp+C0h] [rbp+1Fh]
  _OWORD v19[2]; // [rsp+C8h] [rbp+27h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803807D8, 0LL, 0LL) )
  {
    v4 = qword_1803807D8;
    v9 = *(__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v15);
    v12 = *(__m128i *)&off_1802D06E8;
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint((__int64)v4, &v12, &v9, 0, a2);
  }
  Microsoft::Diagnostics::Tenant::GetStorageRootPath(a1, &v16);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v16, 1);
  v5 = &v16;
  if ( v18 >= 8 )
    v5 = (__int128 *)v16;
  v10.m128i_i64[0] = (__int64)v5;
  v10.m128i_i64[1] = v17;
  v13 = v10;
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v13);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v19);
  v7 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  v11.m128i_i64[0] = (__int64)SettingsKey;
  v11.m128i_i64[1] = v7;
  v14 = v11;
  Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v14, 0);
  std::wstring::_Tidy_deallocate((__int64)v19);
  return std::wstring::_Tidy_deallocate((__int64)&v16);
}
