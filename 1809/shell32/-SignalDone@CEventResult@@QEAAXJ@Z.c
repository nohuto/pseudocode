/*
 * XREFs of ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x1800CC224
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18008A740 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180109DF0 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x180436E38 (-AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x180439388 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x1804D8470 (-v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ.c)
 *     ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x1804D84A0 (-v_RunTask@CCheckSaveLocationTask@@MEAAXXZ.c)
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804D84D0 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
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
