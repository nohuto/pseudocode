/*
 * XREFs of ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x18005DD6C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18005E6E8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_OnEnumDoneMessage(CDefView *this)
{
  __int64 v2; // rdi

  *((_DWORD *)this + 319) = 1;
  CDefView::_FireEvent(this, 201, 0LL);
  IUnknown_Exec(*((_QWORD *)this + 69), &CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  if ( (*((_DWORD *)this + 200) & 0x600000) != 0x600000 )
    ++*((_DWORD *)this + 228);
  v2 = *((_QWORD *)this + 116);
  if ( v2 )
  {
    *((_QWORD *)this + 116) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
