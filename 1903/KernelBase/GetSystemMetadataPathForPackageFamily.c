/*
 * XREFs of GetSystemMetadataPathForPackageFamily @ 0x180077BC0
 * Callers:
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800792A0 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall GetSystemMetadataPathForPackageFamily(
        ARI::Internal *a1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  return ARI::Internal::GetSystemMetadataPathForPackageFamily(a1, a2, a3, a4);
}
