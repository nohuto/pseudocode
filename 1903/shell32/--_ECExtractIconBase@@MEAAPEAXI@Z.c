/*
 * XREFs of ??_ECExtractIconBase@@MEAAPEAXI@Z @ 0x180266170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CExtractIconBase *__fastcall CExtractIconBase::`vector deleting destructor'(CExtractIconBase *this, char a2)
{
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
