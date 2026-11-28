/*
 * XREFs of ?LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180229F10
 * Callers:
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007AA54 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800550D4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x1800A46F4 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::LoadStateFromRegistry(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  __int128 v2; // [rsp+20h] [rbp-20h] BYREF
  __int128 v3; // [rsp+30h] [rbp-10h] BYREF

  v2 = *(_OWORD *)&off_1802A36E0;
  v3 = *(_OWORD *)&off_1802A36F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v3, (const void **)&v2, this);
  v3 = *(_OWORD *)&off_1802A3700;
  v2 = *(_OWORD *)&off_1802A36F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, (const void **)&v3, (char *)this + 4);
  v3 = *(_OWORD *)&off_1802A36D0;
  v2 = *(_OWORD *)&off_1802A36F0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v2, (const void **)&v3, (char *)this + 8);
  v3 = *(_OWORD *)&off_1802A36B0;
  v2 = *(_OWORD *)&off_1802A36F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, (const void **)&v3, (char *)this + 16);
  v3 = *(_OWORD *)&off_1802A36C0;
  v2 = *(_OWORD *)&off_1802A36F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, (const void **)&v3, (char *)this + 20);
  v3 = *(_OWORD *)&off_1802A3690;
  v2 = *(_OWORD *)&off_1802A36F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, (const void **)&v3, (char *)this + 24);
  v3 = *(_OWORD *)&off_1802A36A0;
  v2 = *(_OWORD *)&off_1802A36F0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v2, &v3, (bool *)this + 28);
  v3 = *(_OWORD *)&off_1802A3670;
  v2 = *(_OWORD *)&off_1802A36F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, (const void **)&v3, (char *)this + 32);
  v3 = *(_OWORD *)&off_1802A3680;
  v2 = *(_OWORD *)&off_1802A36F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, (const void **)&v3, (char *)this + 36);
}
