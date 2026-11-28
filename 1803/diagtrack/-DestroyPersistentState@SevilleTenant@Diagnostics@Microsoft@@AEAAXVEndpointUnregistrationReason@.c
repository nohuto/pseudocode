/*
 * XREFs of ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x180181550
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180180DB0 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180181680 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000F228 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18007258C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x180074610 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NVEndpointUnregistrationReason@23@@Z @ 0x18009CF54 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NVEndpointUnregist.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801804C0 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801805B0 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState(__int64 a1, int a2)
{
  _WORD *v4; // rax
  const unsigned __int16 *v5; // r8
  _OWORD *SettingsKey; // rax
  __int128 v8; // [rsp+48h] [rbp-39h] BYREF
  __int64 v9; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v10[4]; // [rsp+68h] [rbp-19h] BYREF
  WCHAR v11[16]; // [rsp+88h] [rbp+7h] BYREF
  _OWORD v12[2]; // [rsp+A8h] [rbp+27h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
  {
    v4 = (_WORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
    std::wstring::wstring((char *)v10, v4);
    v5 = (const unsigned __int16 *)v10;
    if ( v10[3] >= 8uLL )
      v5 = (const unsigned __int16 *)v10[0];
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
      (HKEY)xmmword_1802D67E0,
      L"telemetry",
      v5,
      0,
      a2);
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
  Microsoft::Diagnostics::Tenant::GetStorageRootPath(a1, v11);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v11, 1);
  v8 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v11, &v9);
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v8);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v12);
  if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
    SettingsKey = *(_OWORD **)SettingsKey;
  Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, (const unsigned __int16 *const)SettingsKey, 0);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return std::wstring::_Tidy_deallocate((__int64)v11);
}
