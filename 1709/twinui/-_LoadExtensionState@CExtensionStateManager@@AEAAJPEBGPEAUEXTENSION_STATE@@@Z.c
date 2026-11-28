/*
 * XREFs of ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x180488110
 * Callers:
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1804856A0 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x180488230 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadExtensionState(
        CExtensionStateManager *this,
        const wchar_t *pszExtensionId,
        EXTENSION_STATE *pState)
{
  signed int v6; // ebx
  unsigned int dwSize; // [rsp+60h] [rbp+8h] BYREF
  HKEY__ *hKey; // [rsp+70h] [rbp+18h] BYREF

  memset_0(pState, 0, sizeof(EXTENSION_STATE));
  pState->dwPinnedOrder = -1;
  v6 = this->_hKey == 0LL ? 0x8000FFFF : 0;
  if ( this->_hKey )
  {
    v6 = StringCchCopyW(pState->szExtensionId, 0x104uLL, pszExtensionId);
    if ( v6 >= 0 && !RegOpenKeyExW(this->_hKey, pState->szExtensionId, 0, 0x20019u, &hKey) )
    {
      dwSize = 4;
      RegGetValueW(hKey, 0LL, L"State", 0x10u, 0LL, &pState->dwState, &dwSize);
      dwSize = 4;
      RegGetValueW(hKey, 0LL, L"PinnedOrder", 0x10u, 0LL, &pState->dwPinnedOrder, &dwSize);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v6;
}
