/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x1800F8790
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800DC540 (SHCreateDefaultExtractIcon.c)
 *     ?Release@CExtractIcon@@UEAAKXZ @ 0x1800F8780 (-Release@CExtractIcon@@UEAAKXZ.c)
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x18011C480 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExtractIconBase *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
