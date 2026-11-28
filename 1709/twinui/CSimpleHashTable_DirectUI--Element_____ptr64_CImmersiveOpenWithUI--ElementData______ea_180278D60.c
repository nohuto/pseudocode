/*
 * XREFs of CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5c0c725a0de0cd83bfb47952f083467f___ @ 0x180278D60
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18027F8F8 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5c0c725a0de0cd83bfb47952f083467f___(
        const CImmersiveOpenWithUI::_FillListByEnumHandlers::__l88::<lambda_5c0c725a0de0cd83bfb47952f083467f> *plambda,
        DirectUI::Element **key,
        CImmersiveOpenWithUI::ElementData **value)
{
  DirectUI::Element *v3; // rbx

  v3 = *key;
  DirectUI::Element::SetVisible(*key, 0);
  DirectUI::Element::SetLayoutPos(v3, -3);
  return 1LL;
}
