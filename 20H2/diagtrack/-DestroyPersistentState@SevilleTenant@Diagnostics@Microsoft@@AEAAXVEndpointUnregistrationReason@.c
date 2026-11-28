/*
 * XREFs of ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x18023E494
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023DEDC (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023E5E0 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009ECB8 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x180149728 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014B78C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801540F4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023C900 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState(__int64 a1, unsigned int a2)
{
  Microsoft::Diagnostics::SettingsManager *v4; // rdi
  __int128 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *SettingsKey; // rax
  __int64 v9; // r9
  __int64 v10; // rcx
  __m128i v11; // [rsp+38h] [rbp-69h] BYREF
  __m128i v12; // [rsp+48h] [rbp-59h]
  __m128i v13; // [rsp+58h] [rbp-49h]
  __m128i v14; // [rsp+68h] [rbp-39h] BYREF
  __m128i v15; // [rsp+78h] [rbp-29h] BYREF
  __m128i v16; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v17[16]; // [rsp+98h] [rbp-9h] BYREF
  __int128 v18; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+17h]
  unsigned __int64 v20; // [rsp+C0h] [rbp+1Fh]
  _OWORD v21[2]; // [rsp+C8h] [rbp+27h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803859B8, 0LL, 0LL) )
  {
    v4 = qword_1803859B8;
    v11 = *(__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v17);
    v14 = *(__m128i *)&off_1802D3418;
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint((__int64)v4, &v14, &v11, 0LL, a2);
  }
  Microsoft::Diagnostics::Tenant::GetStorageRootPath(a1, &v18);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v18, 1);
  v5 = &v18;
  if ( v20 >= 8 )
    v5 = (__int128 *)v18;
  v12.m128i_i64[0] = (__int64)v5;
  v12.m128i_i64[1] = v19;
  v15 = v12;
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v15);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v21, v6, v7);
  v10 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  v13.m128i_i64[0] = (__int64)SettingsKey;
  v13.m128i_i64[1] = v10;
  v16 = v13;
  Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v16, 0LL, v9);
  std::wstring::_Tidy_deallocate((char **)v21);
  std::wstring::_Tidy_deallocate((char **)&v18);
}
