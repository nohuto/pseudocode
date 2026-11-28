/*
 * XREFs of ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x1803426A0
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@W7EAAKXZ @ 0x180131820 (-Release@CPublishedItemEnumerator@@W7EAAKXZ.c)
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803407A0 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_GCPublishedItemEnumerator@@AEAAPEAXI@Z @ 0x18034025C (--_GCPublishedItemEnumerator@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedItemEnumerator::Release(CPublishedItemEnumerator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CPublishedItemEnumerator::`scalar deleting destructor'(this);
  return v1;
}
