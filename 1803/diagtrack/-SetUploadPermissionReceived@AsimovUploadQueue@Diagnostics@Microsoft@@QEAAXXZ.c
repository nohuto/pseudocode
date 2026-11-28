/*
 * XREFs of ?SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B924
 * Callers:
 *     ?HasReceivedUploadPermission@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18005B248 (-HasReceivedUploadPermission@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC758 (-SetUploadPermissionIfOptInValueIsSet@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionReceived(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"UploadPermissionReceived",
    1,
    0);
  *((_BYTE *)this + 2336) = 1;
}
