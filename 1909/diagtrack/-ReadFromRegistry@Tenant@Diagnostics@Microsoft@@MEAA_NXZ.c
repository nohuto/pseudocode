/*
 * XREFs of ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1801DEB70
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E01D8 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1801E1D70 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DE7F4 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Tenant::ReadFromRegistry(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  _QWORD *SettingsKey; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  int Dword; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rax
  int v11; // edi
  bool v12; // di
  int v13; // eax
  __int128 v15; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  _OWORD v18[2]; // [rsp+48h] [rbp-28h] BYREF

  v17 = -2LL;
  v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
  v16 = *(_OWORD *)&off_1802A3110;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v18);
  v5 = SettingsKey;
  if ( SettingsKey[3] >= 8uLL )
    v5 = (_QWORD *)*SettingsKey;
  v6 = SettingsKey[2];
  *(_QWORD *)&v15 = v5;
  *((_QWORD *)&v15 + 1) = v6;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            &v15,
            (const void **)&v16,
            (char *)this + 92);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v16 = *(_OWORD *)&off_1802A30F0;
  v8 = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v18);
  v9 = v8;
  if ( v8[3] >= 8uLL )
    v9 = (_QWORD *)*v8;
  v10 = v8[2];
  *(_QWORD *)&v15 = v9;
  *((_QWORD *)&v15 + 1) = v10;
  v11 = Microsoft::Diagnostics::Utils::Registry::GetDword(
          HKEY_LOCAL_MACHINE,
          &v15,
          (const void **)&v16,
          (char *)this + 96);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v12 = Dword >= 0 && v11 >= 0;
  v13 = _Mtx_unlock(v2);
  if ( v13 )
    std::_Throw_C_error(v13);
  return v12;
}
