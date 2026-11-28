/*
 * XREFs of ?GetBadgeExpiryTime@CBadgeMetadata@@UEAAJPEAU_FILETIME@@@Z @ 0x180044C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeMetadata::GetBadgeExpiryTime(CBadgeMetadata *this, struct _FILETIME *a2)
{
  *a2 = *(struct _FILETIME *)((char *)this + 36);
  return 0LL;
}
