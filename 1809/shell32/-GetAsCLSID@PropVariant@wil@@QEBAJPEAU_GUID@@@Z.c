/*
 * XREFs of ?GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z @ 0x1800E7214
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x1800E6954 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1801E97A4 (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::PropVariant::GetAsCLSID(const PROPVARIANT *this, struct _GUID *a2)
{
  *a2 = GUID_NULL;
  if ( this->vt )
    return PropVariantToGUID(this, a2);
  else
    return -2147023728;
}
