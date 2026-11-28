/*
 * XREFs of ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x18026D390
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802716E0 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180423E88 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

HRESULT __fastcall CStoreHandler::GetUIName(CStoreHandler *this, wchar_t **ppszName, unsigned __int16 a3)
{
  wchar_t *pszStringData; // r9
  void *v5; // [rsp+20h] [rbp-18h]

  pszStringData = this->_spszHintAppDisplayName._pszStringData;
  if ( pszStringData && *pszStringData )
    return SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 3107, ppszName);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             (HINSTANCE__ *)&CLSID_OpenControlPanel,
             0xC2Fu,
             a3,
             ResourceStringAllocCopyExCoAlloc,
             v5,
             ppszName);
}
