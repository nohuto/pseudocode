/*
 * XREFs of RemovePackageStatusForUser @ 0x1800E1970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RemovePackageStatusForUser(void *a1, ARI::Internal *a2)
{
  return UpdatePackageStatusForUser(a1, a2, 0x1CA0u, 0LL);
}
