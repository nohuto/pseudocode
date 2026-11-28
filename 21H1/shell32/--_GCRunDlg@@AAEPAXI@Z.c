/*
 * XREFs of ??_GCRunDlg@@AAEPAXI@Z @ 0x69AA26EE
 * Callers:
 *     ?Release@CRunDlg@@UAGKXZ @ 0x69AA4220 (-Release@CRunDlg@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRunDlg *__thiscall CRunDlg::`scalar deleting destructor'(CRunDlg *this, unsigned int a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CRunDlg::`vftable';
  CloseThemeData(v4);
  DeleteObject(*((HGDIOBJ *)this + 11));
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  operator delete(this);
  return this;
}
