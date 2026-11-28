/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180028DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180029028 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180029E3C (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x18002A120 (--$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetVertical@CPreviewThumbnail@@QEAA_NXZ @ 0x18002A178 (-GetVertical@CPreviewThumbnail@@QEAA_NXZ.c)
 */

__int64 __fastcall CPreviewThumbnailInner::LayoutInitialized(CPreviewThumbnailInner *this)
{
  DirectUI::Element *v1; // rbp
  DirectUI::Element *Parent; // rbx
  CPreviewThumbnail *v4; // r14
  DirectUI::Value *Value; // rbx
  int Bool; // eax
  DirectUI::Value *v7; // rdi
  BOOL v8; // ebx
  DirectUI::Value *v9; // rdi
  BOOL v10; // ebx
  DirectUI::Value *v11; // rbx
  const unsigned __int16 *String; // rax
  _OWORD *v13; // rax
  struct HGADGET__ *DisplayNode; // rax

  v1 = (CPreviewThumbnailInner *)((char *)this - 232);
  Parent = DirectUI::Element::GetParent((CPreviewThumbnailInner *)((char *)this - 232));
  v4 = (CPreviewThumbnail *)element_cast<CPreviewThumbnail>(Parent);
  *((_DWORD *)this + 11) = CPreviewThumbnail::GetVertical(v4);
  Value = DirectUI::Element::GetValue(Parent, CPreviewThumbnail::ReadingPaneProp, 1, 0LL);
  if ( DirectUI::Value::GetType(Value) == -1 )
    Bool = *((_DWORD *)this + 11);
  else
    Bool = DirectUI::Value::GetBool(Value);
  *((_DWORD *)this + 18) = Bool;
  DirectUI::Value::Release(Value);
  DirectUI::Element::SetLayoutPos(v1, *((_DWORD *)this + 18) != 0 ? 4 : 0);
  v7 = DirectUI::Element::GetValue(v4, CPreviewThumbnail::AlwaysGetIconFromViewProp, 2, 0LL);
  v8 = DirectUI::Value::GetBool(v7);
  DirectUI::Value::Release(v7);
  *((_DWORD *)this + 12) = v8;
  v9 = DirectUI::Element::GetValue(v4, CPreviewThumbnail::ForceUseIconProp, 2, 0LL);
  v10 = DirectUI::Value::GetBool(v9);
  DirectUI::Value::Release(v9);
  *((_DWORD *)this + 13) = v10;
  CPreviewThumbnailInner::ComputeThumbnailSizes(v1);
  v11 = DirectUI::Element::GetValue(v4, CPreviewThumbnail::ThumbnailIdProp, 2, 0LL);
  String = DirectUI::Value::GetString(v11);
  if ( !String || !(unsigned int)GUIDFromStringW(String, (char *)this + 104) )
  {
    v13 = &TOID_VerticalPanePrefetchTask;
    if ( !*((_DWORD *)this + 18) )
      v13 = &TOID_HorizontalPanePrefetchTask;
    *(_OWORD *)((char *)this + 104) = *v13;
  }
  DirectUI::Value::Release(v11);
  if ( *((_DWORD *)this + 15) != -1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v1);
    SetGadgetStyle(DisplayNode, 128LL, 128LL);
  }
  CPreviewThumbnailInner::_UpdateItems(v1, 0, 1);
  return 0LL;
}
