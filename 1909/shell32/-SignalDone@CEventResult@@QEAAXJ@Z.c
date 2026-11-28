/*
 * XREFs of ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x180053A64
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18006C090 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180100EA0 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x1804379D8 (-AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x180439F68 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x1804D92D0 (-v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ.c)
 *     ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x1804D9300 (-v_RunTask@CCheckSaveLocationTask@@MEAAXXZ.c)
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804D9330 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEventResult::SignalDone(CEventResult *this, int a2)
{
  if ( !*((_DWORD *)this + 5)
    || !*((_DWORD *)this + 6) && _InterlockedIncrement((volatile signed __int32 *)this + 6) == 1 )
  {
    *((_DWORD *)this + 4) = a2;
    SetEvent(*((HANDLE *)this + 1));
  }
}
