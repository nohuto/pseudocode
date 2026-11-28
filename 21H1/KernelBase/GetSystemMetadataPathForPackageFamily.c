/*
 * XREFs of GetSystemMetadataPathForPackageFamily @ 0x1800EBCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
signed int __fastcall GetSystemMetadataPathForPackageFamily(
        const WCHAR *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  return ARI::Internal::GetSystemMetadataPathForPackageFamily(this, a2, a3, a4);
}
