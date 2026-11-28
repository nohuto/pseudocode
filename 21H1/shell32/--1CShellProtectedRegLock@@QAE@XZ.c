/*
 * XREFs of ??1CShellProtectedRegLock@@QAE@XZ @ 0x698C9FB1
 * Callers:
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x698C9F10 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x69AB9FAB (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CShellProtectedRegLock::~CShellProtectedRegLock(CShellProtectedRegLock *this)
{
  if ( *((_DWORD *)this + 1) )
    RegCloseKey(*((HKEY *)this + 1));
  LocalFree(*(HLOCAL *)this);
  LocalFree(*((HLOCAL *)this + 3));
}
