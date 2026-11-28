/*
 * XREFs of ?_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x1803C33B8
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x1803C0520 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x1803C32B4 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_SaveSortedPinnedList(CExtensionStateManager *this, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rbx

  v4 = 0LL;
  result = *((_QWORD *)this + 2) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 2) )
  {
    v6 = 0LL;
    do
    {
      if ( v4 >= a2[1] )
        break;
      *(_DWORD *)(*a2 + v6 + 520) |= 1u;
      *(_DWORD *)(*a2 + v6 + 524) = v4;
      result = CExtensionStateManager::_SaveExtensionState(this, (const WCHAR *)(v6 + *a2));
      ++v4;
      v6 += 528LL;
    }
    while ( (int)result >= 0 );
  }
  return result;
}
