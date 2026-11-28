/*
 * XREFs of ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x18003AD70
 * Callers:
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18003AD40 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180506A50 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180507340 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180507810 (-OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x1805082E0 (-SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z.c)
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180508850 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180509670 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_ToolbarChanged@CISFBand@@MEAAXXZ @ 0x180509A30 (-_ToolbarChanged@CISFBand@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CToolBand::_BandInfoChanged(CToolBand *this)
{
  int v1; // edx
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v1 = *((_DWORD *)this + 23);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( v1 != -1 )
  {
    LODWORD(v6) = v1;
    LOWORD(v5) = 3;
  }
  v2 = *((_QWORD *)this + 1);
  v3 = &v5;
  if ( v1 == -1 )
    v3 = 0LL;
  return IUnknown_Exec(v2, &IID_IDeskBand, 0LL, 0LL, v3, 0LL);
}
