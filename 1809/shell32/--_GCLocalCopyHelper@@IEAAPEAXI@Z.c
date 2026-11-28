/*
 * XREFs of ??_GCLocalCopyHelper@@IEAAPEAXI@Z @ 0x1802EDD04
 * Callers:
 *     ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x1802EF740 (-Release@CLocalCopyHelper@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CLocalCopyHelper *__fastcall CLocalCopyHelper::`scalar deleting destructor'(CLocalCopyHelper *this)
{
  *(_QWORD *)this = &CLocalCopyHelper::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 1) = &CLocalCopyHelper::`vftable'{for `ILocalCopy'};
  *((_QWORD *)this + 2) = &CLocalCopyHelper::`vftable'{for `IPersist'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
  CZeroInitNew::operator delete(this);
  return this;
}
