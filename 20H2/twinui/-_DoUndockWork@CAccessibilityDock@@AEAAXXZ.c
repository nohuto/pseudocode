/*
 * XREFs of ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180117AA8
 * Callers:
 *     ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x180084840 (-OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x180117870 (-UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x180117C60 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAccessibilityDock::_DoUndockWork(CAccessibilityDock *this)
{
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  if ( *((_DWORD *)this + 44) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 32LL))(*((_QWORD *)this + 21));
    *((_DWORD *)this + 44) = 0;
  }
  if ( *((_DWORD *)this + 48) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 32LL))(*((_QWORD *)this + 23));
    *((_DWORD *)this + 48) = 0;
  }
}
