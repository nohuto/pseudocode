/*
 * XREFs of ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x1801CC038
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ABB80 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CSettingsManager::DeleteOnlineHistory(CSettingsManager *this, __int64 a2, const _GUID *a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DeleteOnlineHistorySettingEntry, a3);
  v4 = CConnectedSearchTransport::_HttpRequest(
         this->_spTransport.ptr_,
         6u,
         L"POST",
         0LL,
         (wchar_t *)pszStatus,
         Default,
         0LL,
         0LL);
  v5 = v4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DeleteOnlineHistory, (const _GUID *)v4);
  return v5;
}
