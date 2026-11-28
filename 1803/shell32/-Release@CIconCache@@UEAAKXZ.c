/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x18005F100
 * Callers:
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x18005CDD0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x180085090 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18008FD18 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800900E8 (IconCacheDestroy.c)
 *     IconCacheCreate @ 0x180091670 (IconCacheCreate.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1801F7378 (--1CIconCache@@AEAA@XZ.c)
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
