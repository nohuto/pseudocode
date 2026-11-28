/*
 * XREFs of ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x1800CF650
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180050830 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800BC8D0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?ChangeInitFlags@CMenuBand@@UEAAJKK@Z @ 0x1800CF5E0 (-ChangeInitFlags@CMenuBand@@UEAAJKK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180510330 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x180523A20 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180525140 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180526470 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x1800CF680 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     ?_UpdateButtons@CMenuBand@@AEAAXH@Z @ 0x180510914 (-_UpdateButtons@CMenuBand@@AEAAXH@Z.c)
 */

void __fastcall CMenuBand::ResizeMenuBar(CMenuBand *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 84);
  if ( (v1 & 0x20000) != 0 )
  {
    if ( (v1 & 0x10000) != 0 )
    {
      CMenuBand::_UpdateButtons(this, 0);
      IUnknown_QueryServiceExec(*((_QWORD *)this + 1), &SID_SMenuPopup, &CGID_MENUDESKBAR, 2LL, 0, 0LL, 0LL);
    }
    else
    {
      CToolBand::_BandInfoChanged(this);
    }
  }
}
