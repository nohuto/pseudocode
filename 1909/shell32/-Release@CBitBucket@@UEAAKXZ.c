/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x18003DC60
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003DAEC (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x18011D710 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x18011D720 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x18011D730 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x18011D740 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x18011D750 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x18011D760 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x18011D770 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x18011D780 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x18011D790 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802ECC60 (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802ECD00 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802ECD74 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketPropertyStore@@AEAAPEAXI@Z @ 0x1802ECDDC (--_GCBitBucketPropertyStore@@AEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802ECE3C (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802EFCF0 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802F0C1C (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ @ 0x18003DCA8 (--1CBitBucket@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CBitBucket::Release(CBitBucket *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CBitBucket::~CBitBucket(this);
    operator delete(this, 0x98uLL);
  }
  return v2;
}
