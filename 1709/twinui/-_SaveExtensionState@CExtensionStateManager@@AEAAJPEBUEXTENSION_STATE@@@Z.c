/*
 * XREFs of ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x180488898
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180484430 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180486630 (-RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@.c)
 *     ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x1804867C0 (-SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z.c)
 *     ?_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x18048899C (-_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionStateManager::_SaveExtensionState(
        CExtensionStateManager *this,
        const EXTENSION_STATE *pState)
{
  HKEY__ *v2; // rcx
  signed int v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  HKEY__ *hKey; // [rsp+60h] [rbp+8h] BYREF

  v2 = this->_hKey;
  v4 = v2 == 0LL ? 0x8000FFFF : 0;
  if ( v2 )
  {
    v5 = RegCreateKeyExW(v2, pState->szExtensionId, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      v6 = RegSetKeyValueW(hKey, 0LL, L"State", 4u, &pState->dwState, 4u);
      v4 = v6;
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
      if ( v4 >= 0 )
      {
        v7 = RegSetKeyValueW(hKey, 0LL, L"PinnedOrder", 4u, &pState->dwPinnedOrder, 4u);
        v4 = v7;
        if ( v7 > 0 )
          v4 = (unsigned __int16)v7 | 0x80070000;
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v4;
}
