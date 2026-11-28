/*
 * XREFs of ?GetAt@CBitBucketPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x18028DA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketPropertyStore::GetAt(
        CBitBucketPropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  if ( a2 >= 6 )
    return 2147942487LL;
  _mm_lfence();
  *a3 = *(struct _tagpropertykey *)off_180530A90[a2];
  return 0LL;
}
