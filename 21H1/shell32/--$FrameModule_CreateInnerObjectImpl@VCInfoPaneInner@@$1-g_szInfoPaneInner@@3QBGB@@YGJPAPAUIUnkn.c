/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCInfoPaneInner@@$1?g_szInfoPaneInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698F7701
 * Callers:
 *     ?CreateInnerObject@CInfoPane@@UAGJPAPAUIUnknown@@@Z @ 0x698F76F0 (-CreateInnerObject@CInfoPane@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z @ 0x698BADF1 (-CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z.c)
 *     ??$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F2688 (--$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall FrameModule_CreateInnerObjectImpl<CInfoPaneInner,&unsigned short const * const g_szInfoPaneInner>@<eax>(
        void **ppv@<ecx>,
        const struct _GUID *a2@<esi>)
{
  int WrapperForElement; // edi
  DirectUI::Element *v4; // esi
  void **v7; // [esp+0h] [ebp-14h]
  DirectUI::Element *v8; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+Ch] [ebp-8h] BYREF

  WrapperForElement = FrameModule_CreateImpl<CInfoPaneInner,0,1,1>(0, &v9, &v8);
  if ( WrapperForElement >= 0 )
  {
    v4 = v8;
    DirectUI::Element::SetID(v8, L"InfoPaneInner");
    DirectUI::Element::SetLayoutPos(v4, 4);
    DirectUI::Element::EndDefer(v4, v9);
    WrapperForElement = CreateWrapperForElement(v4, ppv, a2, v7);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v4, 1);
  }
  return WrapperForElement;
}
