/*
 * XREFs of ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x1803E2F20
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802889C0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803107E0 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x1803E2ECC (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 */

__int64 __fastcall CPinnedList::_IncrementRemovedGlobalChangeCount(CPinnedList *this)
{
  __int64 result; // rax
  BYTE v2[24]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)v2 = CPinnedList::_GetRemovedGlobalChangeCount(this) + 1;
  result = _RegSetKeyValue(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
             L"FavoritesRemovedChanges",
             4u,
             v2,
             4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
