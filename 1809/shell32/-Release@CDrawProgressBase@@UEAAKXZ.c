/*
 * XREFs of ?Release@CDrawProgressBase@@UEAAKXZ @ 0x1802B9090
 * Callers:
 *     ?Release@CDrawPercentFull@@UEAAKXZ @ 0x1802B9080 (-Release@CDrawPercentFull@@UEAAKXZ.c)
 *     CDrawPercentFull_CreateInstance @ 0x1802BD030 (CDrawPercentFull_CreateInstance.c)
 *     CDrawProgressBar_CreateInstance @ 0x1802BD0E0 (CDrawProgressBar_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDrawProgressBase::Release(CDrawProgressBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CDrawProgressBase *, __int64))(*(_QWORD *)this + 184LL))(this, 1LL);
  return v1;
}
