/*
 * XREFs of ?Release@CTaskCondition@@UEAAKXZ @ 0x18009BF50
 * Callers:
 *     ?Release@CTaskCondition@@WBA@EAAKXZ @ 0x18011D140 (-Release@CTaskCondition@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskCondition::Release(CTaskCondition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CTaskCondition *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
  return v1;
}
