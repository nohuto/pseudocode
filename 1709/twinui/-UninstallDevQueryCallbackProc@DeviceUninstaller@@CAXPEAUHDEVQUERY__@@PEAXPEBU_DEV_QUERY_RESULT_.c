/*
 * XREFs of ?UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1803CFB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DeviceUninstaller::UninstallDevQueryCallbackProc(
        HDEVQUERY__ *hDevQuery,
        DeviceUninstaller *pvContext,
        const _DEV_QUERY_RESULT_ACTION_DATA *pActionData)
{
  DeviceUninstaller::UninstallDevQueryCallback(pvContext, pActionData);
}
