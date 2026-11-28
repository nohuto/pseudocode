/*
 * XREFs of ??_GCFontPropertySetStg@@AEAAPEAXI@Z @ 0x1800FF9CC
 * Callers:
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1800FF970 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CFontPropertySetStg *__fastcall CFontPropertySetStg::`scalar deleting destructor'(CFontPropertySetStg *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
  *((_QWORD *)this + 1) = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 4);
  if ( v2 )
    (**v2)(v2, 1LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
