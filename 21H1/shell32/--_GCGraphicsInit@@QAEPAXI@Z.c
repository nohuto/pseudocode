/*
 * XREFs of ??_GCGraphicsInit@@QAEPAXI@Z @ 0x69AD9E6B
 * Callers:
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CGraphicsInit *__thiscall CGraphicsInit::`scalar deleting destructor'(CGraphicsInit *this, unsigned int a2)
{
  if ( *(_DWORD *)this )
  {
    GdiplusShutdown(*(_DWORD *)this);
    *(_DWORD *)this = 0;
  }
  operator delete(this);
  return this;
}
