/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCPreviewMetadataInner@@$1?g_szPreviewMetadataInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E22F1
 * Callers:
 *     ?CreateInnerObject@CPreviewMetadata@@UAGJPAPAUIUnknown@@@Z @ 0x698E22E0 (-CreateInnerObject@CPreviewMetadata@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z @ 0x698BADF1 (-CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z.c)
 *     ?Create@CPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E2363 (-Create@CPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall FrameModule_CreateInnerObjectImpl<CPreviewMetadataInner,&unsigned short const * const g_szPreviewMetadataInner>(
        void **ppv)
{
  int WrapperForElement; // esi
  unsigned int *v4; // [esp+0h] [ebp-14h]
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  struct DirectUI::Element **v6; // [esp+4h] [ebp-10h]
  void **v7; // [esp+4h] [ebp-10h]
  DirectUI::Element *v8[2]; // [esp+8h] [ebp-Ch] BYREF

  WrapperForElement = CPreviewMetadataInner::Create((struct DirectUI::Element *)v8, v4, v6);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v8[0], L"PreviewMetadataInner");
    DirectUI::Element::SetLayoutPos(v8[0], 4);
    DirectUI::Element::EndDefer(v8[0], (unsigned int)v8[1]);
    WrapperForElement = CreateWrapperForElement(v8[0], ppv, v5, v7);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v8[0], 1);
  }
  return WrapperForElement;
}
