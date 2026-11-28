/*
 * XREFs of ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18023CB20
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023DEDC (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18023F230 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014B78C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Tenant::ReadFromRegistry(Microsoft::Diagnostics::Tenant *this)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *SettingsKey; // rax
  __int64 v6; // rcx
  int Dword; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  __int128 v10; // rax
  int v11; // esi
  bool v12; // di
  __int128 v14; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v16[2]; // [rsp+40h] [rbp-30h] BYREF

  v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  v15 = *(_OWORD *)&off_1802E1260;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v16, v3, v4);
  v6 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  *(_QWORD *)&v14 = SettingsKey;
  *((_QWORD *)&v14 + 1) = v6;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v14, &v15, (char *)this + 92);
  std::wstring::_Tidy_deallocate((char **)v16);
  v15 = *(_OWORD *)&off_1802E1270;
  *(_QWORD *)&v10 = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v16, v8, v9);
  *((_QWORD *)&v10 + 1) = *(_QWORD *)(v10 + 16);
  if ( *(_QWORD *)(v10 + 24) >= 8uLL )
    *(_QWORD *)&v10 = *(_QWORD *)v10;
  v14 = v10;
  v11 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v14, &v15, (char *)this + 96);
  std::wstring::_Tidy_deallocate((char **)v16);
  v12 = 0;
  if ( Dword >= 0 )
    v12 = v11 >= 0;
  std::_Mutex_base::unlock(v2);
  return v12;
}
