/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x18026CC60
 * Callers:
 *     IconCacheDestroy @ 0x1800393FC (IconCacheDestroy.c)
 *     IconCacheCreate @ 0x18003BE1C (IconCacheCreate.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18003C0A8 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x18003C430 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x18003C580 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091F24 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180092170 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18026C060 (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
