/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x1802465C0
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180033030 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x180033494 (IconCacheDestroy.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x18003F830 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     IconCacheCreate @ 0x1800C028C (IconCacheCreate.c)
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800C0638 (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x1800C1710 (-Release@CLayerCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x180245B70 (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    operator delete(this);
  }
  return v2;
}
