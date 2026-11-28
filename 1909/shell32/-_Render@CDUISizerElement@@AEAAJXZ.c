/*
 * XREFs of ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180070400
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18006FEC0 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x1800702B0 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800700F8 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x180070154 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18007052C (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180070674 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18007080C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800708E4 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_Render(DirectUI::Element **this)
{
  int v2; // edi
  int v4; // ecx
  bool SlidesUpAndDown; // al
  DirectUI::Element *v6; // rcx
  const struct DirectUI::PropertyInfo *(*v7)(void); // rdx
  __int64 v8; // rcx
  INT value; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF
  HWND hWnd; // [rsp+48h] [rbp+20h] BYREF

  v2 = CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)this, &v10);
  if ( v2 >= 0 )
  {
    if ( v10 )
    {
      v2 = CDUISizerElement::_ReadSizeFromPropBag((CDUISizerElement *)this, &value);
      if ( v2 >= 0 )
      {
        value = CDUISizerElement::_ComputeBoundedSize(this, value);
        DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hWnd);
        SHLogicalToPhysicalDPI(hWnd, &value, 0LL);
        v4 = *((_DWORD *)this + 66);
        if ( v4 == -1 || v4 != value )
        {
          *((_DWORD *)this + 66) = value;
          DisableAnimations();
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this);
          v6 = this[38];
          if ( SlidesUpAndDown )
          {
            DirectUI::Element::SetHeight(v6, value);
            v7 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v6, value);
            v7 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(this[38], v7);
          EnableAnimations(v8);
          if ( hWnd )
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
        }
      }
    }
  }
  return (unsigned int)v2;
}
