/*
 * XREFs of CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e6e6bb76a50d49881e76a0b932b902ca___ @ 0x18026ABB0
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1802725BC (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_e6e6bb76a50d49881e76a0b932b902ca___(
        const CImmersiveOpenWithUI::_FillListByEnumHandlers::__l88::<lambda_e6e6bb76a50d49881e76a0b932b902ca> *plambda,
        DirectUI::Element **key,
        CImmersiveOpenWithUI::ElementData **value)
{
  DirectUI::Element *v3; // rbx

  v3 = *key;
  DirectUI::Element::SetVisible(*key, 0);
  DirectUI::Element::SetLayoutPos(v3, -3);
  return 1LL;
}
