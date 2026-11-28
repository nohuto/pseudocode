/*
 * XREFs of ??_ECParseAndCreateItem@@MEAAPEAXI@Z @ 0x180037E40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

CParseAndCreateItem *__fastcall CParseAndCreateItem::`vector deleting destructor'(CParseAndCreateItem *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CParseAndCreateItem::`vftable';
  v4 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *(_QWORD *)this = &CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x18uLL);
  return this;
}
