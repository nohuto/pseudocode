/*
 * XREFs of ?Save@CPCSettingsFolder@@WBA@EAAJPEAUIPropertyBag@@HH@Z @ 0x18011B910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPCSettingsFolder::Save(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 16));
}
