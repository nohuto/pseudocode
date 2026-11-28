/*
 * XREFs of ?Release@CItemHandlerCache@@UEAAKXZ @ 0x18038B5A0
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180032E4C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x18038B078 (--_GCItemHandlerCache@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemHandlerCache::Release(CItemHandlerCache *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CItemHandlerCache::`scalar deleting destructor'(this);
  return v1;
}
