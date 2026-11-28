/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x180240B40
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x180043E8C (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x180088D50 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800AB37C (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800AB7E0 (IconCacheDestroy.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800B6670 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     IconCacheCreate @ 0x1800BACDC (IconCacheCreate.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802400C0 (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
