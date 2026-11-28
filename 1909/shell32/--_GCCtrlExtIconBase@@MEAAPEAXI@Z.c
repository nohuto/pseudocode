/*
 * XREFs of ??_GCCtrlExtIconBase@@MEAAPEAXI@Z @ 0x180472FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CCtrlExtIconBase *__fastcall CCtrlExtIconBase::`scalar deleting destructor'(CCtrlExtIconBase *this, char a2)
{
  HICON v4; // rcx

  *(_QWORD *)this = &CCtrlExtIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  v4 = (HICON)*((_QWORD *)this + 141);
  if ( v4 )
    DestroyIcon(v4);
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
