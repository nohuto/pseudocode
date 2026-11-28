/*
 * XREFs of ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x1800BDB74
 * Callers:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x1800858A8 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ @ 0x1800BDC4C (-NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ.c)
 * Callees:
 *     PfRpcSendCommand @ 0x180083EC0 (PfRpcSendCommand.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall CApplicationPreLaunch::NotifyDefaultApp(
        CApplicationPreLaunch *this,
        const wchar_t *AUMID,
        const wchar_t *packageFullName,
        bool defaultBrowser)
{
  BOOL v5; // esi
  unsigned int ccbAppCommandSize; // [rsp+20h] [rbp-238h] BYREF
  _PFSV_SERVICE_DEFAULT_APP_COMMAND appCommand; // [rsp+28h] [rbp-230h] BYREF

  v5 = defaultBrowser;
  memset_0(appCommand.AppUserModelId, 0, 0x208uLL);
  ccbAppCommandSize = 544;
  appCommand.Command.CommandVersion = 1;
  appCommand.Command.CommandCode = 109051909;
  *(_OWORD *)&appCommand.Command.CommandFlags = 0LL;
  StringCchCopyW(appCommand.AppUserModelId, 0x82uLL, AUMID);
  StringCchCopyW(appCommand.PackageFullName, 0x80uLL, packageFullName);
  appCommand.AllFlags = v5 | appCommand.AllFlags & 0xFFFFFFFE;
  PfRpcSendCommand(&appCommand, &ccbAppCommandSize);
}
