/*
 * XREFs of ?Release@CBitBucketEnum@@UEAAKXZ @ 0x180321130
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18031FA70 (-EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x18031EB28 (--1CBitBucketEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucketEnum::Release(CBitBucketEnum *this, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v3 && this )
  {
    CBitBucketEnum::~CBitBucketEnum(this, a2);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v3;
}
