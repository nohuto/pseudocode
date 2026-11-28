/*
 * XREFs of ??_GCExtractIconWForA@@AEAAPEAXI@Z @ 0x18022AAC4
 * Callers:
 *     ?Release@CExtractIconWForA@@UEAAKXZ @ 0x18022B490 (-Release@CExtractIconWForA@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CExtractIconWForA *__fastcall CExtractIconWForA::`scalar deleting destructor'(CExtractIconWForA *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
  v2 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
