/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x1800DE6E0
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl_::_1_::dtor$7 @ 0x1800E4372 (_CBrokeredLauncher--CLaunchHelper--GetShellItemForDefaultBrowserForUrl_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
