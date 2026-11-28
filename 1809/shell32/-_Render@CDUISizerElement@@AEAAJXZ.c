/*
 * XREFs of ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800A4AA0
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800A4780 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x1800A4950 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800A4840 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800A4BD0 (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800A4E34 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A51A0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800A5788 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800A5860 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_Render(DirectUI::Element **this)
{
  int v2; // edi
  int v3; // eax
  int v4; // ecx
  bool SlidesUpAndDown; // al
  DirectUI::Element *v7; // rcx
  const struct DirectUI::PropertyInfo *(*v8)(void); // rdx
  int v9; // [rsp+20h] [rbp-10h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-8h] BYREF
  int nNumber; // [rsp+58h] [rbp+28h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  int nNumerator; // [rsp+68h] [rbp+38h] BYREF

  v2 = CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)this, &v12);
  if ( v2 >= 0 )
  {
    if ( v12 )
    {
      v2 = CDUISizerElement::_ReadSizeFromPropBag((CDUISizerElement *)this, &nNumber);
      if ( v2 >= 0 )
      {
        nNumber = CDUISizerElement::_ComputeBoundedSize((CDUISizerElement *)this, nNumber);
        DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hWnd);
        SHComputeDPI(hWnd, &nNumerator, &v9);
        v3 = MulDiv(nNumber, nNumerator, 96);
        v4 = *((_DWORD *)this + 66);
        nNumber = v3;
        if ( v4 == -1 || v4 != v3 )
        {
          *((_DWORD *)this + 66) = v3;
          DisableAnimations();
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this);
          v7 = this[38];
          if ( SlidesUpAndDown )
          {
            DirectUI::Element::SetHeight(v7, nNumber);
            v8 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v7, nNumber);
            v8 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(this[38], v8);
          EnableAnimations();
          if ( hWnd )
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
        }
      }
    }
  }
  return (unsigned int)v2;
}
