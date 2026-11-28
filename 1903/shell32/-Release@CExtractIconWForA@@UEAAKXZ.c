/*
 * XREFs of ?Release@CExtractIconWForA@@UEAAKXZ @ 0x180208410
 * Callers:
 *     ?Release@CExtractIconWForA@@W7EAAKXZ @ 0x18011AAA0 (-Release@CExtractIconWForA@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconWForA::Release(CExtractIconWForA *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
    *((_QWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
    v3 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    operator delete(this);
  }
  return v2;
}
