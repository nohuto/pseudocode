/*
 * XREFs of ?GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z @ 0x1803C1914
 * Callers:
 *     ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x1803C2C28 (-_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x1803C58EC (-_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@.c)
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x1804328D8 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropVariant::GetAsCLSID(const PROPVARIANT *this, struct _GUID *a2)
{
  *a2 = GUID_NULL;
  if ( this->vt )
    return PropVariantToGUID(this, a2);
  else
    return -2147023728;
}
