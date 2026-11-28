/*
 * XREFs of ??$SafeRelease@VCPropertyControlBase@@@@YGXPAPAVCPropertyControlBase@@@Z @ 0x69BE7005
 * Callers:
 *     ?_HookMouse@CPropertyControlBase@@AAEHPAUHWND__@@H@Z @ 0x69BE7D07 (-_HookMouse@CPropertyControlBase@@AAEHPAUHWND__@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int SafeRelease<CPropertyControlBase>()
{
  void *v0; // ecx
  int result; // eax

  v0 = CPropertyControlBase::s_pHookedControl;
  CPropertyControlBase::s_pHookedControl = 0;
  if ( v0 )
    return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v0 + 8))(*(_DWORD *)(*(_DWORD *)v0 + 8), v0);
  return result;
}
