/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1?g_szControlPanelCategoryModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F65B0
 * Callers:
 *     ?CreateInnerObject@CControlPanelCategoryModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800F65A0 (-CreateInnerObject@CControlPanelCategoryModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CB9EC (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800F6660 (-Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CControlPanelCategoryModuleInner,&unsigned short const near * const g_szControlPanelCategoryModuleInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v3; // rdx
  struct DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  WrapperForElement = CControlPanelCategoryModuleInner::Create(0LL, &v6, &v5);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v5, L"ControlPanelCategoryModuleInner");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    WrapperForElement = CreateWrapperForElement(v5, v3, a1);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)WrapperForElement;
}
