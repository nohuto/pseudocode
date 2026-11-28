/*
 * XREFs of ?Release@CItemHandlerCache@@UEAAKXZ @ 0x18038BCF0
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008C04C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x18038B7C8 (--_GCItemHandlerCache@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemHandlerCache::Release(CItemHandlerCache *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CItemHandlerCache::`scalar deleting destructor'(this);
  return v1;
}
