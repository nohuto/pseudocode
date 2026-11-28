/*
 * XREFs of ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x1801AC91C
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x18018CE80 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CSettingsManager::DeleteOnlineHistory(CConnectedSearchTransport **this, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_DeleteOnlineHistorySettingEntry,
      a3);
  v4 = CConnectedSearchTransport::_HttpRequest(
         this[2],
         6u,
         L"POST",
         0LL,
         (const wchar_t *)&word_1804A8493[1],
         0,
         0LL,
         0LL);
  v5 = v4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_DeleteOnlineHistory, v4);
  return v5;
}
