/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x180155B08
 * Callers:
 *     _wil::ShellBindContextHelper::SetString_::_1_::dtor$0 @ 0x18015FB83 (_wil--ShellBindContextHelper--SetString_--_1_--dtor$0.c)
 *     _UIElementSnapshot::_TryGetPattern_IUIAutomationTextPattern__::_1_::dtor$0 @ 0x1802452EF (_UIElementSnapshot--_TryGetPattern_IUIAutomationTextPattern__--_1_--dtor$0.c)
 *     _UIElementSnapshot::_TryGetPattern_IUIAutomationValuePattern__::_1_::dtor$0 @ 0x1802453E7 (_UIElementSnapshot--_TryGetPattern_IUIAutomationValuePattern__--_1_--dtor$0.c)
 *     _UIElementSnapshot::GetResourceMetadata_::_1_::dtor$0 @ 0x180245CFD (_UIElementSnapshot--GetResourceMetadata_--_1_--dtor$0.c)
 *     _UIElementSnapshot::_GetProperty_::_1_::dtor$0 @ 0x18024602C (_UIElementSnapshot--_GetProperty_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
