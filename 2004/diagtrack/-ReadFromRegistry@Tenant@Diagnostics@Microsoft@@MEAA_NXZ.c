/*
 * XREFs of ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18023B850
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023CBEC (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18023DF40 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180153D6C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Tenant::ReadFromRegistry(Microsoft::Diagnostics::Tenant *this)
{
  std::_Mutex_base *v2; // rbx
  _QWORD *SettingsKey; // rax
  __int64 v4; // rcx
  int Dword; // r14d
  __int128 v6; // rax
  int v7; // esi
  bool v8; // di
  __int128 v10; // [rsp+20h] [rbp-50h] BYREF
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v12[2]; // [rsp+40h] [rbp-30h] BYREF

  v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  v11 = *(_OWORD *)&off_1802DEFC0;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v12);
  v4 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  *(_QWORD *)&v10 = SettingsKey;
  *((_QWORD *)&v10 + 1) = v4;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v10, &v11, (char *)this + 92);
  std::wstring::_Tidy_deallocate((__int64)v12);
  v11 = *(_OWORD *)&off_1802DEFB0;
  *(_QWORD *)&v6 = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v12);
  *((_QWORD *)&v6 + 1) = *(_QWORD *)(v6 + 16);
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    *(_QWORD *)&v6 = *(_QWORD *)v6;
  v10 = v6;
  v7 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v10, &v11, (char *)this + 96);
  std::wstring::_Tidy_deallocate((__int64)v12);
  v8 = 0;
  if ( Dword >= 0 )
    v8 = v7 >= 0;
  std::_Mutex_base::unlock(v2);
  return v8;
}
