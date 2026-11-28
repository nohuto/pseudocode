/*
 * XREFs of ?Release@CTaskConditionBase@@UEAAKXZ @ 0x1802A1B80
 * Callers:
 *     ?Release@CTaskConditionCombiner@@UEAAKXZ @ 0x1802A1BC0 (-Release@CTaskConditionCombiner@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskConditionBase::Release(CTaskConditionBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CTaskConditionBase *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
  return v1;
}
