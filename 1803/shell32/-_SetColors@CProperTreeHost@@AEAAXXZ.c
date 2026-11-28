/*
 * XREFs of ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x1800709B0
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18006FB00 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180070C68 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x180070A48 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_SetColors(CProperTreeHost *this)
{
  const struct DirectUI::PropertyInfo *v2; // rax
  const struct DirectUI::PropertyInfo *v3; // rax
  struct IVisualProperties *v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IVisualProperties **))this + 51))(
         *((_QWORD *)this + 51),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v4) >= 0 )
  {
    v2 = DirectUI::Element::ForegroundProp();
    CProperTreeHost::_GetSetColorProp(this, v2, v4, VPCF_TEXT);
    v3 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
    CProperTreeHost::_GetSetColorProp(this, v3, v4, VPCF_BACKGROUND);
    ((void (__fastcall *)(struct IVisualProperties *))v4->lpVtbl->Release)(v4);
  }
}
