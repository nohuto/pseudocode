/*
 * XREFs of ?_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x180429A94
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180426DC0 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x180429978 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_SaveSortedPinnedList(
        CExtensionStateManager *this,
        CCoSimpleArray<EXTENSION_STATE,4294967294,CSimpleArrayStandardCompareHelper<EXTENSION_STATE> > *prgStates)
{
  __int64 result; // rax
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi

  if ( !this->_hKey )
    return 2147549183LL;
  result = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  do
  {
    if ( v5 >= prgStates->_celem )
      break;
    prgStates->_parray[v6].dwState |= 1u;
    prgStates->_parray[v6].dwPinnedOrder = v5;
    result = CExtensionStateManager::_SaveExtensionState(this, &prgStates->_parray[v6]);
    ++v5;
    ++v6;
  }
  while ( (int)result >= 0 );
  return result;
}
