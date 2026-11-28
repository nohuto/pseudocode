/*
 * XREFs of ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800DCA24
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800DC920 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800DE490 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_RefreshButtons(CCommandModuleInner *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  CCommandModuleInner *v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  if ( !*((_DWORD *)this + 64) )
  {
    *((_DWORD *)this + 92) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)this, (__int64)&Shell32_CommandModule_SelectionChange_Start, a3);
    v8 = 0;
    v7 = this;
    DirectUI::Element::StartDefer(this, &v8);
    SafeRelease<IShellView>((__int64 *)(*((_QWORD *)this + 36) + 40LL));
    CCommandModuleInner::_CreateButtons(this);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v4, (__int64)&Shell32_CommandModule_SelectionChange_Stop, v5);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  }
  return 0LL;
}
