/*
 * XREFs of ?_OnContextMenu@CDefView@@AEAAX_J@Z @ 0x18019316C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007C048 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x18007E140 (-Release@CDefView@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_DoContextMenu@CDefView@@AEAAXK@Z @ 0x18018CB40 (-_DoContextMenu@CDefView@@AEAAXK@Z.c)
 */

void __fastcall CDefView::_OnContextMenu(CDefView *this, __int64 a2)
{
  int v2; // edi
  bool v4; // zf
  __int64 v6; // rcx
  POINT pt; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  v2 = a2;
  pt.x = (__int16)a2;
  *((_DWORD *)this + 357) = 4;
  v4 = (*((_BYTE *)this + 800) & 0xC0) == 0;
  pt.y = SWORD1(a2);
  if ( v4 && (a2 == -1 || GetWindowRect(*((HWND *)this + 80), &Rect) && PtInRect(&Rect, pt)) )
  {
    v6 = *((_QWORD *)this + 152);
    if ( v6 && a2 != -1 )
    {
      *((_DWORD *)this + 200) |= 0x100u;
      (*(void (__fastcall **)(__int64, _QWORD, POINT *, __int64, char *))(*(_QWORD *)v6 + 112LL))(
        v6,
        0LL,
        &pt,
        2LL,
        (char *)this + 688);
    }
    _InterlockedIncrement((volatile signed __int32 *)this + 113);
    *((_DWORD *)this + 200) |= 0x80u;
    CDefView::_DoContextMenu(this, v2);
    *((_DWORD *)this + 200) &= 0xFFFFFE7F;
    CDefView::Release(this);
  }
  *((_DWORD *)this + 357) = 0;
}
