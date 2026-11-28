/*
 * XREFs of ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x180086514
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18006E9B0 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180087384 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x180086754 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_SetColors(CProperTreeHost *this)
{
  const struct DirectUI::PropertyInfo *v2; // rdx
  const struct DirectUI::PropertyInfo *v3; // rdx
  struct IVisualProperties *v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IVisualProperties **))this + 52))(
         *((_QWORD *)this + 52),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v4) >= 0 )
  {
    DirectUI::Element::ForegroundProp();
    CProperTreeHost::_GetSetColorProp(this, v2, v4, VPCF_TEXT);
    DirectUI::Element::BackgroundProp();
    CProperTreeHost::_GetSetColorProp(this, v3, v4, VPCF_BACKGROUND);
    ((void (__fastcall *)(struct IVisualProperties *))v4->lpVtbl->Release)(v4);
  }
}
