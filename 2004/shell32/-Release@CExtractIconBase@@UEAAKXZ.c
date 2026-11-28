/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x1801061F0
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800E30F0 (SHCreateDefaultExtractIcon.c)
 *     ?Release@CExtractIcon@@UEAAKXZ @ 0x1801061E0 (-Release@CExtractIcon@@UEAAKXZ.c)
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x18012F500 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExtractIconBase *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
