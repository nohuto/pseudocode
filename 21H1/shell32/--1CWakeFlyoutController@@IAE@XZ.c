/*
 * XREFs of ??1CWakeFlyoutController@@IAE@XZ @ 0x69C423C1
 * Callers:
 *     ??_GCWakeFlyoutController@@IAEPAXI@Z @ 0x69C4259E (--_GCWakeFlyoutController@@IAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CWakeFlyoutController::~CWakeFlyoutController(CWakeFlyoutController *this)
{
  void (__thiscall ***v2)(_DWORD); // edi
  int v3; // ecx

  v2 = (void (__thiscall ***)(_DWORD))*((_DWORD *)this + 2);
  *(_DWORD *)this = &CWakeFlyoutController::`vftable';
  (**v2)(v2);
  v3 = *((_DWORD *)this + 1);
  if ( v3 )
  {
    *((_DWORD *)this + 1) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
}
