/*
 * XREFs of ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x18028C000
 * Callers:
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18028B18C (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCTopViewCommandEnumerator@@AEAAPEAXI@Z @ 0x18028AB68 (--_GCTopViewCommandEnumerator@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::Release(CTopViewCommandEnumerator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CTopViewCommandEnumerator::`scalar deleting destructor'(this);
  return v1;
}
