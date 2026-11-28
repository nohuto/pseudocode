/*
 * XREFs of ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180507E40
 * Callers:
 *     ?_OnNotify@CISFBand@@OGI@EAA_JPEAUtagNMHDR@@@Z @ 0x18012EFE0 (-_OnNotify@CISFBand@@OGI@EAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x1800CF680 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180507250 (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180514564 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1805155C0 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 */

__int64 __fastcall CISFBand::_OnNotify(HWND *this, struct tagNMHDR *a2)
{
  __int64 v2; // rsi
  ITEMIDLIST *v5; // rbx

  v2 = 0LL;
  if ( a2->code == -710 )
  {
    v5 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)(this + 13), (unsigned int)a2[1].hwndFrom, 0LL);
    CISFBand::_DropdownItem((CISFBand *)this, v5, (unsigned int)a2[1].hwndFrom);
    CoTaskMemFree(v5);
  }
  else if ( a2->code == -22 )
  {
    SendMessageW(this[43], 0x41Fu, 0LL, 0LL);
    SendMessageW(this[43], 0x43Bu, 0LL, 0LL);
    *((_DWORD *)this + 128) &= ~4u;
    CToolBand::_BandInfoChanged((CToolBand *)this);
  }
  else
  {
    return CSFToolbar::_OnNotify((CSFToolbar *)(this + 13), (LPARAM)a2);
  }
  return v2;
}
