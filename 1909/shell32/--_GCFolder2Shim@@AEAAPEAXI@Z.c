/*
 * XREFs of ??_GCFolder2Shim@@AEAAPEAXI@Z @ 0x180405F2C
 * Callers:
 *     ?Release@CFolder2Shim@@UEAAKXZ @ 0x180406330 (-Release@CFolder2Shim@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

CFolder2Shim *__fastcall CFolder2Shim::`scalar deleting destructor'(CFolder2Shim *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CFolder2Shim::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  v2 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  operator delete(this);
  return this;
}
