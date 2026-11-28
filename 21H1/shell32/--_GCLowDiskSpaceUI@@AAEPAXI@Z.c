/*
 * XREFs of ??_GCLowDiskSpaceUI@@AAEPAXI@Z @ 0x6995A3F5
 * Callers:
 *     ?Release@CLowDiskSpaceUI@@UAGKXZ @ 0x6995A3D0 (-Release@CLowDiskSpaceUI@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CLowDiskSpaceUI *__thiscall CLowDiskSpaceUI::`scalar deleting destructor'(CLowDiskSpaceUI *this, unsigned int a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 5) == 0;
  *(_DWORD *)this = &CLowDiskSpaceUI::`vftable';
  if ( !v3 )
    CloseHandle(*((HANDLE *)this + 5));
  operator delete(this, (const struct std::nothrow_t *)0x4C);
  return this;
}
