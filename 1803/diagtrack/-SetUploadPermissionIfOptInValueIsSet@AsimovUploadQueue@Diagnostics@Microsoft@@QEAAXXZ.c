/*
 * XREFs of ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC758
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1A98 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B924 (-SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionIfOptInValueIsSet(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
              L"AllowTelemetry",
              &v2) >= 0
    || (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
              L"AllowTelemetry",
              &v2) >= 0
    || (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
              L"AllowTelemetry_PolicyManager",
              &v2) >= 0 )
  {
    Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionReceived(this);
  }
}
