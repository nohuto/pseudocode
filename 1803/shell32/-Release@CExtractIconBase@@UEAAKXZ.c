/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x1800D7C00
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800D7910 (SHCreateDefaultExtractIcon.c)
 *     ?Release@CExtractIcon@@UEAAKXZ @ 0x1800D7B60 (-Release@CExtractIcon@@UEAAKXZ.c)
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x1800EFBD0 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECExtractIcon@@UEAAPEAXI@Z @ 0x1800D7AD0 (--_ECExtractIcon@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx
  LPVOID *(__fastcall *v3)(LPVOID *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v3 = *(LPVOID *(__fastcall **)(LPVOID *, char))(*(_QWORD *)this + 56LL);
    if ( v3 == CExtractIcon::`vector deleting destructor' )
      CExtractIcon::`vector deleting destructor'((LPVOID *)this, 1);
    else
      v3((LPVOID *)this, 1);
  }
  return v1;
}
