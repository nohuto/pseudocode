/*
 * XREFs of ??_GCComposeCallback@@AEAAPEAXI@Z @ 0x180297EDC
 * Callers:
 *     ?Release@CComposeCallback@@UEAAKXZ @ 0x180299960 (-Release@CComposeCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x180297E94 (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CTLTStore **__fastcall CComposeCallback::`scalar deleting destructor'(CTLTStore **this)
{
  CTLTStore *v2; // rcx

  *this = (CTLTStore *)&CComposeCallback::`vftable';
  SafeRelease<CTLTStore>(this + 2);
  v2 = this[3];
  this[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(CTLTStore *))(*(_QWORD *)v2 + 16LL))(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
