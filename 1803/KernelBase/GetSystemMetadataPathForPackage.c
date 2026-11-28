/*
 * XREFs of GetSystemMetadataPathForPackage @ 0x1800708F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
signed int __fastcall GetSystemMetadataPathForPackage(
        LPCWCH lpString1,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  return ARI::Internal::GetSystemMetadataPathForPackage(lpString1, a2, a3, a4);
}
