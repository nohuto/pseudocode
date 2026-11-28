/*
 * XREFs of ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180524930
 * Callers:
 *     ?_OnNotify@CMenuSFToolbar@@OBHI@EAA_JPEAUtagNMHDR@@@Z @ 0x180126100 (-_OnNotify@CMenuSFToolbar@@OBHI@EAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180094F40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x1805124C0 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1805173F0 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18051E6A0 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180520A00 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180522380 (-QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MarkItem@CMenuSFToolbar@@IEAAXH@Z @ 0x180523F8C (-_MarkItem@CMenuSFToolbar@@IEAAXH@Z.c)
 */

LRESULT __fastcall CMenuSFToolbar::_OnNotify(CMenuSFToolbar *this, struct tagNMHDR *a2)
{
  UINT code; // eax
  __int64 v3; // rdi
  int hwndFrom; // eax
  CMenuBand *v8; // rcx

  code = a2->code;
  v3 = 0LL;
  if ( code >= 0xFFFFFD33 )
  {
    if ( code <= 0xFFFFFD34 )
      goto LABEL_23;
    if ( code == -715 )
    {
      if ( (*((_DWORD *)this + 124) & 0x100) != 0 )
        return 0LL;
      goto LABEL_23;
    }
    if ( code == -12 )
    {
LABEL_23:
      v3 = CMenuToolbarBase::_OnNotify((CMenuSFToolbar *)((char *)this + 376), a2);
      if ( !v3 )
        return CSFToolbar::_OnNotify(this, (LPARAM)a2);
      return v3;
    }
  }
  if ( code + 950 > 0x32
    && (*((_BYTE *)GetMessageFilter() + 520) & 0x10) == 0
    && (*((_DWORD *)this + 106) & 0x8000) == 0 )
  {
    return a2->code == -713 && (*(_BYTE *)(*((_QWORD *)this + 52) + 336LL) & 2) != 0;
  }
  if ( a2->code == -901 )
  {
    KillTimer(*((HWND *)this + 49), 0x8009uLL);
    v8 = (CMenuBand *)*((_QWORD *)this + 52);
    if ( (*((_BYTE *)v8 + 336) & 0x10) != 0 )
      CMenuBand::_SubMenuOnSelect(v8, 2u);
    *((_DWORD *)this + 124) |= 0x20000u;
    return v3;
  }
  if ( a2->code == -714 )
  {
    if ( (*((_BYTE *)this + 496) & 8) != 0 )
      return 0LL;
    hwndFrom = (int)a2[1].hwndFrom;
    if ( hwndFrom == *((_DWORD *)this + 109)
      || hwndFrom == *((_DWORD *)this + 134)
      || (*(_BYTE *)(*((_QWORD *)this + 52) + 304LL) & 2) != 0
      || (unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x30u, 0LL, 0LL) != 1 )
    {
      return 0LL;
    }
    *((_DWORD *)this + 124) |= 0x20u;
    *((_DWORD *)this + 115) = a2[1].hwndFrom;
    CMenuSFToolbar::_MarkItem(this, (int)a2[1].hwndFrom);
    goto LABEL_23;
  }
  if ( a2->code != -712 )
    goto LABEL_23;
  LODWORD(a2[2].hwndFrom) = CMenuSFToolbar::QueryInterface(
                              (CMenuBand **)this,
                              (struct _GUID *)a2[1].idFrom,
                              (void **)&a2[1].code);
  return 1LL;
}
