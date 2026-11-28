/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x1800AB8E0
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800AB450 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18054AB70 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x180552570 (-CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800ABA40 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800ABAA0 (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  int v3; // ecx
  DWORD SysColor; // eax
  LPARAM v5; // r9
  LPARAM v7; // r9

  v3 = *((_DWORD *)this + 30);
  if ( (v3 & 2) != 0 )
  {
    v7 = ~BYTE2(v3) & 4 | 2u;
    if ( (v3 & 0x200) == 0 )
      v7 = ~BYTE2(v3) & 4;
    SendMessageW(*((HWND *)this + 2), 0x454u, 6uLL, v7);
    SendMessageW(*((HWND *)this + 2), 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*((HWND *)this + 2), 0x454u, 0x80uLL, 128LL);
  SHSetWindowBits(*((_QWORD *)this + 2), 4294967280LL, 40960LL);
  SysColor = GetSysColor(7);
  SendMessageW(*((HWND *)this + 2), 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
    this,
    *(unsigned int *)(*((_QWORD *)this + 5) + 308LL),
    0LL);
  CMenuToolbarBase::_InitParentsTheme(this);
  (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    SendMessageW(*((HWND *)this + 2), 0x200Bu, 0LL, v5);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0LL;
}
