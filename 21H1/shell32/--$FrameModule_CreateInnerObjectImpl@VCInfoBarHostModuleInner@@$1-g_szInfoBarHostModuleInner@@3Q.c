/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1?g_szInfoBarHostModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698F34D1
 * Callers:
 *     ?CreateInnerObject@CInfoBarHostModule@@UAGJPAPAUIUnknown@@@Z @ 0x698F34C0 (-CreateInnerObject@CInfoBarHostModule@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z @ 0x698BADF1 (-CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z.c)
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698ED4FC (--$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPA.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall FrameModule_CreateInnerObjectImpl<CInfoBarHostModuleInner,&unsigned short const * const g_szInfoBarHostModuleInner>@<eax>(
        void **ppv@<ecx>,
        const struct _GUID *a2@<esi>)
{
  int WrapperForElement; // edi
  DirectUI::Element *v4; // esi
  void **v7; // [esp+0h] [ebp-14h]
  DirectUI::Element *v8; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+Ch] [ebp-8h] BYREF

  WrapperForElement = FrameModule_CreateImpl<CInfoBarHostModuleInner,0,0,1>(0, &v9, &v8);
  if ( WrapperForElement >= 0 )
  {
    v4 = v8;
    DirectUI::Element::SetID(v8, L"InfoBarHostModuleInner");
    DirectUI::Element::SetLayoutPos(v4, 4);
    DirectUI::Element::EndDefer(v4, v9);
    WrapperForElement = CreateWrapperForElement(v4, ppv, a2, v7);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v4, 1);
  }
  return WrapperForElement;
}
