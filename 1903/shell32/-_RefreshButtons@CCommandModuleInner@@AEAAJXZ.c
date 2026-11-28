/*
 * XREFs of ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800E4B38
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E4C20 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180072E38 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800E3C04 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_RefreshButtons(CCommandModuleInner *this)
{
  __int64 v2; // rcx
  CCommandModuleInner *v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( !*((_DWORD *)this + 64) )
  {
    *((_DWORD *)this + 92) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(this, &Shell32_CommandModule_SelectionChange_Start);
    v5 = 0;
    v4 = this;
    DirectUI::Element::StartDefer(this, &v5);
    SafeRelease<IItemCollection>((__int64 *)(*((_QWORD *)this + 36) + 40LL));
    CCommandModuleInner::_CreateButtons(this);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v4);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v2, &Shell32_CommandModule_SelectionChange_Stop);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v4);
  }
  return 0LL;
}
