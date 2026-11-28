/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x1801559BC
 * Callers:
 *     _wil::ShellBindContextHelper::SetString_::_1_::dtor$0 @ 0x1801606B3 (_wil--ShellBindContextHelper--SetString_--_1_--dtor$0.c)
 *     _UIElementSnapshot::_TryGetPattern_IUIAutomationTextPattern__::_1_::dtor$0 @ 0x18024655F (_UIElementSnapshot--_TryGetPattern_IUIAutomationTextPattern__--_1_--dtor$0.c)
 *     _UIElementSnapshot::_TryGetPattern_IUIAutomationValuePattern__::_1_::dtor$0 @ 0x180246657 (_UIElementSnapshot--_TryGetPattern_IUIAutomationValuePattern__--_1_--dtor$0.c)
 *     _UIElementSnapshot::GetResourceMetadata_::_1_::dtor$0 @ 0x180246F6D (_UIElementSnapshot--GetResourceMetadata_--_1_--dtor$0.c)
 *     _UIElementSnapshot::_GetProperty_::_1_::dtor$0 @ 0x18024729C (_UIElementSnapshot--_GetProperty_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
