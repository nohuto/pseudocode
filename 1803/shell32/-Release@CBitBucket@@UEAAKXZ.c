/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x18009F500
 * Callers:
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x1800F1260 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x1800F1270 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x1800F1280 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x1800F1290 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x1800F12A0 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x1800F12B0 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x1800F12C0 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x1800F12D0 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x1800F12E0 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x18028C804 (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x18028C890 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x18028C8FC (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x18028C958 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028D06C (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x18028EE50 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18028F9D0 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x180290810 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x18028C72C (--1CBitBucket@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucket::Release(CBitBucket *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CBitBucket::~CBitBucket(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
