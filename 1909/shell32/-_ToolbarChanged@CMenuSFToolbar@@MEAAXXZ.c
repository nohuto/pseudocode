/*
 * XREFs of ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x1805252E0
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1805209F0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x18052278C (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180526120 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18003AD40 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x18051C86C (-PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x180521780 (-NegotiateSize@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x180524B58 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_ToolbarChanged(CMenuSFToolbar *this)
{
  HWND v2; // rcx
  HWND Parent; // rdi
  const struct _GUID *v4; // r8
  const struct _GUID *v5; // r9
  __int64 v6; // rax
  CMenuToolbarBase *v7; // rcx
  tagRECT rc2; // [rsp+40h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(*((_QWORD *)this + 52) + 336LL) |= 0x80000u;
  if ( (*((_BYTE *)this + 512) & 1) == 0 && (*((_BYTE *)this + 368) & 2) != 0 && (*((_DWORD *)this + 124) & 0x100) == 0 )
  {
    v2 = (HWND)*((_QWORD *)this + 29);
    if ( !v2 )
      v2 = (HWND)*((_QWORD *)this + 30);
    Parent = GetParent(v2);
    if ( Parent && GetDesktopWindow() != Parent )
    {
      *(_QWORD *)&Rect.left = 0LL;
      *(_QWORD *)&Rect.right = 0LL;
      *(_QWORD *)&rc2.left = 0LL;
      *(_QWORD *)&rc2.right = 0LL;
      GetClientRect(Parent, &Rect);
      CMenuBand::ResizeMenuBar(*((CMenuBand **)this + 52));
      GetClientRect(Parent, &rc2);
      if ( (*((_DWORD *)this + 106) & 0x80000) == 0 && EqualRect(&Rect, &rc2) )
        CMenuSFToolbar::NegotiateSize((CMenuSFToolbar *)((char *)this + 376));
      v6 = *((_QWORD *)this + 52);
      if ( (*(_BYTE *)(v6 + 336) & 0x10) != 0 )
      {
        v7 = *(CMenuToolbarBase **)(v6 + 232);
        if ( v7 )
        {
          CMenuToolbarBase::PositionSubmenu(v7, 0xFFFFFFFFLL, v4, v5);
          IUnknown_QueryServiceExec(
            *(_QWORD *)(*((_QWORD *)this + 52) + 312LL),
            &SID_SMenuBandChild,
            &CLSID_MenuBand,
            23LL,
            0,
            0LL,
            0LL);
        }
      }
    }
    if ( (*((_DWORD *)this + 106) & 0x1000) != 0 )
      CMenuSFToolbar::_RefreshToolbar((HWND *)this);
  }
}
