/*
 * XREFs of ??_GCInstClassFactoryOld@@AEAAPEAXI@Z @ 0x1801109C4
 * Callers:
 *     ?Release@CInstClassFactoryOld@@UEAAKXZ @ 0x180111110 (-Release@CInstClassFactoryOld@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CInstClassFactoryOld *__fastcall CInstClassFactoryOld::`scalar deleting destructor'(CInstClassFactoryOld *this)
{
  HKEY v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CInstClassFactoryOld::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 1) = &CInstClassFactoryOld::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 2) = &CInstClassFactoryOld::`vftable'{for `IObjectWithRegistryKey'};
  v2 = (HKEY)*((_QWORD *)this + 4);
  if ( v2 )
    RegCloseKey(v2);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  operator delete(this);
  return this;
}
