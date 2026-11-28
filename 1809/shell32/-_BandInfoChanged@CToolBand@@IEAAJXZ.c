/*
 * XREFs of ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x1800CF680
 * Callers:
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x1800CF650 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180505220 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180505B10 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180505FE0 (-OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x180506AB0 (-SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z.c)
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180507020 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180507E40 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_ToolbarChanged@CISFBand@@MEAAXXZ @ 0x180508200 (-_ToolbarChanged@CISFBand@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CToolBand::_BandInfoChanged(CToolBand *this)
{
  return IUnknown_Exec(*((_QWORD *)this + 1), &IID_IDeskBand, 0LL);
}
