/*
 * XREFs of ??_GCCtrlExtIconBase@@MEAAPEAXI@Z @ 0x18049A910
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x480);
  return this;
}
