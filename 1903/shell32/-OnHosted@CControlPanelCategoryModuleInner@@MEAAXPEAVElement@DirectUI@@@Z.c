/*
 * XREFs of ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800FFA30
 * Callers:
 *     <none>
 * Callees:
 *     SHActivateContext @ 0x18007E478 (SHActivateContext.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnHosted(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-18h] BYREF

  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  DirectUI::Element::OnHosted(this, a2);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
}
