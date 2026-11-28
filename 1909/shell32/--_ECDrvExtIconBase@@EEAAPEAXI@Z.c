/*
 * XREFs of ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x1802677B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CDrvExtIconBase *__fastcall CDrvExtIconBase::`vector deleting destructor'(CDrvExtIconBase *this, char a2)
{
  *(_QWORD *)this = &CDrvExtIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  LocalFree(*((HLOCAL *)this + 3));
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
