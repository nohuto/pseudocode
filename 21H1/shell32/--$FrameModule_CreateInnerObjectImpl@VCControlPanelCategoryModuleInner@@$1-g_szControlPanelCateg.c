/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1?g_szControlPanelCategoryModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698EC0D1
 * Callers:
 *     ?CreateInnerObject@CControlPanelCategoryModule@@UAGJPAPAUIUnknown@@@Z @ 0x698EC0C0 (-CreateInnerObject@CControlPanelCategoryModule@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z @ 0x698BADF1 (-CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z.c)
 *     ?Create@CControlPanelCategoryModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698EC144 (-Create@CControlPanelCategoryModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall FrameModule_CreateInnerObjectImpl<CControlPanelCategoryModuleInner,&unsigned short const * const g_szControlPanelCategoryModuleInner>@<eax>(
        void **ppv@<ecx>,
        const struct _GUID *a2@<esi>)
{
  int WrapperForElement; // edi
  DirectUI::Element *v4; // esi
  unsigned int *v7; // [esp+0h] [ebp-14h]
  void **v8; // [esp+0h] [ebp-14h]
  struct DirectUI::Element **v9; // [esp+4h] [ebp-10h]
  DirectUI::Element *v10[2]; // [esp+8h] [ebp-Ch] BYREF

  WrapperForElement = CControlPanelCategoryModuleInner::Create((struct DirectUI::Element *)v10, v7, v9);
  if ( WrapperForElement >= 0 )
  {
    v4 = v10[0];
    DirectUI::Element::SetID(v10[0], L"ControlPanelCategoryModuleInner");
    DirectUI::Element::SetLayoutPos(v4, 4);
    DirectUI::Element::EndDefer(v4, (unsigned int)v10[1]);
    WrapperForElement = CreateWrapperForElement(v4, ppv, a2, v8);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v4, 1);
  }
  return WrapperForElement;
}
