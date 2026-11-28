/*
 * XREFs of ??_GCWrappedICategorizer@@EEAAPEAXI@Z @ 0x180216FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180216A24 (--1CBaseCategorizer@@MEAA@XZ.c)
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
    operator delete(this);
  return this;
}
