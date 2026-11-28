/*
 * XREFs of ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1801E0C18
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E04AC (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E0D70 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180039898 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180075774 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1800A7B18 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DE9D4 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DEAC4 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState(__int64 a1, unsigned int a2)
{
  Microsoft::Diagnostics::SettingsManager *v4; // rdi
  __int128 *v5; // rax
  _QWORD *SettingsKey; // rax
  _QWORD *v7; // rcx
  __int128 v9; // [rsp+38h] [rbp-79h]
  __int128 v10; // [rsp+48h] [rbp-69h]
  __int128 v11; // [rsp+68h] [rbp-49h] BYREF
  __int128 v12; // [rsp+78h] [rbp-39h] BYREF
  __int128 v13; // [rsp+88h] [rbp-29h] BYREF
  __int128 v14; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v15[16]; // [rsp+A8h] [rbp-9h] BYREF
  __int128 v16; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+17h]
  unsigned __int64 v18; // [rsp+D0h] [rbp+1Fh]
  _OWORD v19[2]; // [rsp+D8h] [rbp+27h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381230, 0LL, 0LL) )
  {
    v4 = xmmword_180381230;
    v11 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v15);
    v12 = *(_OWORD *)&off_180292B08;
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint((__int64)v4, &v12, &v11, 0, a2);
  }
  Microsoft::Diagnostics::Tenant::GetStorageRootPath(a1, &v16);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v16, 1);
  v5 = &v16;
  if ( v18 >= 8 )
    v5 = (__int128 *)v16;
  *(_QWORD *)&v9 = v5;
  *((_QWORD *)&v9 + 1) = v17;
  v13 = v9;
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((const void **)&v13);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v19);
  v7 = SettingsKey;
  if ( SettingsKey[3] >= 8uLL )
    v7 = (_QWORD *)*SettingsKey;
  *(_QWORD *)&v10 = v7;
  *((_QWORD *)&v10 + 1) = SettingsKey[2];
  v14 = v10;
  Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v14, 0);
  std::wstring::_Tidy_deallocate((__int64)v19);
  return std::wstring::_Tidy_deallocate((__int64)&v16);
}
