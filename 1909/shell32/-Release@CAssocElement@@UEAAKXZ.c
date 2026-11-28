/*
 * XREFs of ?Release@CAssocElement@@UEAAKXZ @ 0x18000A490
 * Callers:
 *     ?Release@CAssocElement@@W7EAAKXZ @ 0x180119D60 (-Release@CAssocElement@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::Release(CAssocElement *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CAssocElement *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
