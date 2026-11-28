/*
 * XREFs of ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180118150
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010B6E8 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006D9A4 (-SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionIfOptInValueIsSet(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm0
  __int128 v4; // xmm0
  __int128 v5; // [rsp+20h] [rbp-20h] BYREF
  __int128 v6; // [rsp+30h] [rbp-10h] BYREF
  char v7; // [rsp+68h] [rbp+28h] BYREF

  *(_QWORD *)&v5 = L"AllowTelemetry";
  *((_QWORD *)&v5 + 1) = 14LL;
  v2 = v5;
  *(_QWORD *)&v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  *((_QWORD *)&v5 + 1) = 65LL;
  v6 = v2;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v5, (__m128i *)&v6, &v7) >= 0 )
    goto LABEL_4;
  *(_QWORD *)&v5 = L"AllowTelemetry";
  *((_QWORD *)&v5 + 1) = 14LL;
  v3 = v5;
  *(_QWORD *)&v5 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v6 = v3;
  *((_QWORD *)&v5 + 1) = 50LL;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v5, (__m128i *)&v6, &v7) >= 0
    || (*((_QWORD *)&v5 + 1) = 28LL,
        *(_QWORD *)&v5 = L"AllowTelemetry_PolicyManager",
        v4 = v5,
        *(_QWORD *)&v5 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
        *((_QWORD *)&v5 + 1) = 50LL,
        v6 = v4,
        (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v5, (__m128i *)&v6, &v7) >= 0) )
  {
LABEL_4:
    Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionReceived(this);
  }
}
