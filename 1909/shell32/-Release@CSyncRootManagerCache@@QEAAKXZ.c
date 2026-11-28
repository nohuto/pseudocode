/*
 * XREFs of ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x1803DAECC
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180032E4C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1803D6334 (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::Release(CSyncRootManagerCache *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CSyncRootManagerCache::`scalar deleting destructor'(this);
  return v1;
}
