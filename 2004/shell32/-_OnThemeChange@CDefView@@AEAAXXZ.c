/*
 * XREFs of ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x1801FE364
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x1801F0950 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 */

void __fastcall CDefView::_OnThemeChange(CDefView *this)
{
  CDefView::SetTheme((CDefView *)((char *)this + 232), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 163) + 232LL))(
    *((_QWORD *)this + 163),
    L"Explorer");
  CDefView::_ReloadView((__int64)this, 6u);
}
