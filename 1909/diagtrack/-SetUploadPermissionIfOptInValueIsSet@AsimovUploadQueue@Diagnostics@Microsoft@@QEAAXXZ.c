/*
 * XREFs of ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180117AFC
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180109CA4 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801153F8 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180082304 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionIfOptInValueIsSet(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  _QWORD *MutableDataCollectionRegistryKeyPath; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  char v5; // di
  _BYTE v6[4]; // [rsp+28h] [rbp-E0h] BYREF
  int v7; // [rsp+2Ch] [rbp-DCh]
  __int128 v8; // [rsp+38h] [rbp-D0h]
  __int128 v9; // [rsp+48h] [rbp-C0h]
  __int128 v10; // [rsp+58h] [rbp-B0h]
  __int128 v11; // [rsp+68h] [rbp-A0h]
  __int128 v12; // [rsp+78h] [rbp-90h]
  __int128 v13; // [rsp+88h] [rbp-80h]
  __int64 v14; // [rsp+98h] [rbp-70h]
  __int128 v15; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v16; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v17; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v18; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v19; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v20; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v21[32]; // [rsp+108h] [rbp+0h] BYREF

  v14 = -2LL;
  *(_QWORD *)&v8 = L"AllowTelemetry";
  *((_QWORD *)&v8 + 1) = 14LL;
  v15 = v8;
  MutableDataCollectionRegistryKeyPath = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath((__int64)v21);
  v7 = 1;
  v3 = MutableDataCollectionRegistryKeyPath;
  if ( MutableDataCollectionRegistryKeyPath[3] >= 8uLL )
    v3 = (_QWORD *)*MutableDataCollectionRegistryKeyPath;
  v4 = MutableDataCollectionRegistryKeyPath[2];
  *(_QWORD *)&v9 = v3;
  *((_QWORD *)&v9 + 1) = v4;
  v16 = v9;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v16, (const void **)&v15, v6) >= 0 )
    goto LABEL_7;
  *(_QWORD *)&v10 = L"AllowTelemetry";
  *((_QWORD *)&v10 + 1) = 14LL;
  v17 = v10;
  *(_QWORD *)&v11 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  *((_QWORD *)&v11 + 1) = 50LL;
  v18 = v11;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v18, (const void **)&v17, v6) >= 0
    || (*(_QWORD *)&v12 = L"AllowTelemetry_PolicyManager",
        *((_QWORD *)&v12 + 1) = 28LL,
        v19 = v12,
        *(_QWORD *)&v13 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
        *((_QWORD *)&v13 + 1) = 50LL,
        v20 = v13,
        (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v20, (const void **)&v19, v6) >= 0) )
  {
LABEL_7:
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v21);
  if ( v5 )
    *((_BYTE *)this + 760) = 1;
}
