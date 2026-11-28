/*
 * XREFs of ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x1801AF708
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801AECC0 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x1801AF590 (-SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsManager::_DeleteSettingsCharmStrings(CSettingsManager *this)
{
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchImpressumTitle");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchImpressumUrl");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchICPTitle");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    (LPCWSTR)L"ConnectedSearchTOUUrl");
}
