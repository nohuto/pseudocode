/*
 * XREFs of ??_ECCtrlExtIconBase@@MAEPAXI@Z @ 0x69C56160
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCtrlExtIconBase *__thiscall CCtrlExtIconBase::`vector deleting destructor'(CCtrlExtIconBase *this, char a2)
{
  HICON v3; // eax

  v3 = (HICON)*((_DWORD *)this + 280);
  *(_DWORD *)this = &CCtrlExtIconBase::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  if ( v3 )
    DestroyIcon(v3);
  *(_DWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
