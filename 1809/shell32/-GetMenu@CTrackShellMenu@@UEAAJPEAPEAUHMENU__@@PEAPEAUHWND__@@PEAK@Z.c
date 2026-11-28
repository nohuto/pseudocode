/*
 * XREFs of ?GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x18050B430
 * Callers:
 *     ?GetMenu@CTrackShellMenu@@W7EAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x18012F2E0 (-GetMenu@CTrackShellMenu@@W7EAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrackShellMenu::GetMenu(CTrackShellMenu *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, HMENU *, HWND *, unsigned int *))(*(_QWORD *)v4 + 64LL))(v4, a2, a3, a4);
  else
    return 2147500037LL;
}
