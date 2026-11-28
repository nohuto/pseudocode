/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x180246FF0
 * Callers:
 *     IconCacheCreate @ 0x18007C99C (IconCacheCreate.c)
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x18007CD48 (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x18007DE20 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18008C230 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x18008C694 (IconCacheDestroy.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800992E0 (-Release@CSparseCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802465A0 (--1CIconCache@@AEAA@XZ.c)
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
