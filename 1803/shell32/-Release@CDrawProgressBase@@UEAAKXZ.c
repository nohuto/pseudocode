/*
 * XREFs of ?Release@CDrawProgressBase@@UEAAKXZ @ 0x1802615F0
 * Callers:
 *     ?Release@CDrawPercentFull@@UEAAKXZ @ 0x1802615E0 (-Release@CDrawPercentFull@@UEAAKXZ.c)
 *     CDrawPercentFull_CreateInstance @ 0x180265100 (CDrawPercentFull_CreateInstance.c)
 *     CDrawProgressBar_CreateInstance @ 0x1802651A0 (CDrawProgressBar_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDrawProgressBase::Release(CDrawProgressBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CDrawProgressBase *, __int64))(*(_QWORD *)this + 184LL))(this, 1LL);
  return v1;
}
