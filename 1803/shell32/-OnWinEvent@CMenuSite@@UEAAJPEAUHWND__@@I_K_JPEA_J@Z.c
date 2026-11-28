/*
 * XREFs of ?OnWinEvent@CMenuSite@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180492550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuSite::OnWinEvent(CMenuSite *this, HWND a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 0LL;
}
