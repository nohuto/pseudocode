/*
 * XREFs of ??_GCWrappedICategorizer@@EEAAPEAXI@Z @ 0x1801CAC70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x1801CA860 (--1CBaseCategorizer@@MEAA@XZ.c)
 */

CWrappedICategorizer *__fastcall CWrappedICategorizer::`scalar deleting destructor'(
        CWrappedICategorizer *this,
        char a2)
{
  __int64 v4; // rdx

  *(_QWORD *)this = &CWrappedICategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 16LL))(*((_QWORD *)this + 19));
  CBaseCategorizer::~CBaseCategorizer(this, v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
