/*
 * XREFs of ??_ECAssocProgidElement@@MEAAPEAXI@Z @ 0x1800AF900
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x1800B1FD8 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

CAssocProgidElement *__fastcall CAssocProgidElement::`vector deleting destructor'(CAssocProgidElement *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocProgidElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  v4 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x2F0uLL);
  return this;
}
