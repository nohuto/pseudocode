/*
 * XREFs of ?FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA434
 * Callers:
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BAFF8 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180092FEC (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@VJsonObjectType@23@@Z @ 0x18015E65C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     _lambda_f5f358256509a05839b19fc4db2c146f_::operator()_Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[13]_ @ 0x1801B8BA8 (_lambda_f5f358256509a05839b19fc4db2c146f_--operator()_Microsoft--Diagnostics--AsimovSyntheticEve.c)
 *     _lambda_f5f358256509a05839b19fc4db2c146f_::operator()_Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x1801B8DE8 (_lambda_f5f358256509a05839b19fc4db2c146f_--operator()_Microsoft--Diagnostics--Asimo_ea_1801B8DE8.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BB2C4 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::PrivacyEvents::FireFirstLogonPrivacySynthetic(_QWORD *a1)
{
  char **v2; // rax
  unsigned __int16 **v3; // rdx
  _OWORD *Subobject; // rax
  _OWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  const unsigned __int16 *v8; // rdx
  const char *v9; // r9
  bool v11; // [rsp+30h] [rbp-468h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-460h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-450h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-440h] BYREF
  _OWORD v15[3]; // [rsp+70h] [rbp-428h] BYREF
  __int64 v16; // [rsp+A0h] [rbp-3F8h]
  _OWORD v17[3]; // [rsp+B0h] [rbp-3E8h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-3B8h]
  _OWORD v19[3]; // [rsp+F0h] [rbp-3A8h] BYREF
  _OWORD v20[3]; // [rsp+128h] [rbp-370h] BYREF
  unsigned __int16 *v21[3]; // [rsp+160h] [rbp-338h] BYREF
  unsigned __int64 v22; // [rsp+178h] [rbp-320h]
  char *Src[4]; // [rsp+180h] [rbp-318h] BYREF
  _BYTE v24[672]; // [rsp+1A0h] [rbp-2F8h] BYREF
  _BYTE v25[64]; // [rsp+440h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  v14[2] = -2LL;
  v2 = std::operator+<unsigned short>(Src, a1, L"\\");
  std::operator+<unsigned short>(
    (__int64)v21,
    (const void **)v2,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack");
  std::wstring::_Tidy_deallocate((__int64)Src);
  v3 = v21;
  if ( (dword_1802D6908 & 4) != 0 )
  {
    v11 = 0;
    if ( v22 >= 8 )
      v3 = (unsigned __int16 **)v21[0];
    Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
      HKEY_USERS,
      (const WCHAR *)v3,
      (const WCHAR *)L"PostUpgradePrivacyEventFired",
      &v11);
    if ( !v11 )
    {
      try
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v24,
          (__int64)L"PrivacySettingsAfterCreatorsUpdate",
          0x800000000000LL,
          1,
          0,
          1);
        Microsoft::Diagnostics::ITriggerInst::SetUserSid(v24, a1);
        v12[0] = a1;
        v12[1] = v24;
        v13[0] = L"PostUpgradeSettings";
        v13[1] = 19LL;
        Subobject = Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
                      (int)v24,
                      v19,
                      (int)v25,
                      (__int64)v13,
                      0);
        v15[0] = *Subobject;
        v15[1] = Subobject[1];
        v15[2] = Subobject[2];
        v16 = *((_QWORD *)Subobject + 6);
        lambda_f5f358256509a05839b19fc4db2c146f_::operator()_Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const__15__(
          (__int64)v12,
          (int)v15);
        v14[0] = L"PreUpgradeSettings";
        v14[1] = 18LL;
        v5 = Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((int)v24, v20, (int)v25, (__int64)v14, 0);
        v17[0] = *v5;
        v17[1] = v5[1];
        v17[2] = v5[2];
        v18 = *((_QWORD *)v5 + 6);
        lambda_f5f358256509a05839b19fc4db2c146f_::operator()_Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const__13__(
          (__int64)v12,
          (int)v17);
        if ( (int)Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
                    1,
                    v6,
                    v7) >= 0 )
        {
          v8 = (const unsigned __int16 *)v21;
          if ( v22 >= 8 )
            v8 = v21[0];
          Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_USERS,
            v8,
            (const WCHAR *)L"PostUpgradePrivacyEventFired",
            1,
            0);
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x1CD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
          v9);
      }
    }
  }
  else
  {
    if ( v22 >= 8 )
      v3 = (unsigned __int16 **)v21[0];
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      HKEY_USERS,
      (const unsigned __int16 *)v3,
      (const WCHAR *)L"PostUpgradePrivacyEventFired",
      1,
      0);
  }
  return std::wstring::_Tidy_deallocate((__int64)v21);
}
