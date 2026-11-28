/*
 * XREFs of ?_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x18048899C
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180485C40 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x180488898 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_SaveSortedPinnedList(
        CExtensionStateManager *this,
        CCoSimpleArray<EXTENSION_STATE,4294967294,CSimpleArrayStandardCompareHelper<EXTENSION_STATE> > *prgStates)
{
  unsigned __int64 v2; // rsi
  __int64 result; // rax
  __int64 v6; // rbx

  v2 = 0LL;
  result = this->_hKey == 0LL ? 0x8000FFFF : 0;
  if ( this->_hKey )
  {
    v6 = 0LL;
    do
    {
      if ( v2 >= prgStates->_celem )
        break;
      prgStates->_parray[v6].dwState |= 1u;
      prgStates->_parray[v6].dwPinnedOrder = v2;
      result = CExtensionStateManager::_SaveExtensionState(this, &prgStates->_parray[v6]);
      ++v2;
      ++v6;
    }
    while ( (int)result >= 0 );
  }
  return result;
}
