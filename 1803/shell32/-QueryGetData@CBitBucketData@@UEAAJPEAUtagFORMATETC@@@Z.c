/*
 * XREFs of ?QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18028EC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketData::QueryGetData(CBitBucketData *this, struct tagFORMATETC *a2)
{
  if ( a2->cfFormat == word_1805F933A && (a2->tymed & 1) != 0 )
    return 0LL;
  else
    return CFSIDLData::QueryGetData(this, a2);
}
