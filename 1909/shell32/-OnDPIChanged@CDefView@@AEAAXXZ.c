/*
 * XREFs of ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x1801CA944
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x1801CE060 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 */

void __fastcall CDefView::OnDPIChanged(CDefView *this)
{
  int v2; // eax
  __int64 v3; // rcx

  CDefView::SetTheme((CDefView *)((char *)this + 232), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 163) + 232LL))(
    *((_QWORD *)this + 163),
    L"Explorer");
  v2 = *((_DWORD *)this + 200);
  if ( (v2 & 0x10000000) == 0 )
  {
    v3 = *((_QWORD *)this + 163);
    *((_DWORD *)this + 200) = v2 | 0x4000000;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 296LL))(v3);
    *((_DWORD *)this + 200) &= ~0x4000000u;
  }
}
