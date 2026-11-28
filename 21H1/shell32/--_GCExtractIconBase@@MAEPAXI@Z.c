/*
 * XREFs of ??_GCExtractIconBase@@MAEPAXI@Z @ 0x69AC45C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CExtractIconBase *__thiscall CExtractIconBase::`scalar deleting destructor'(CExtractIconBase *this, char a2)
{
  *(_DWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
