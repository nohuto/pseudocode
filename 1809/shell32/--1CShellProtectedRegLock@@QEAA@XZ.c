/*
 * XREFs of ??1CShellProtectedRegLock@@QEAA@XZ @ 0x1800B46E0
 * Callers:
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B4620 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x180255EA0 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellProtectedRegLock::~CShellProtectedRegLock(CShellProtectedRegLock *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 1);
  if ( v2 )
    RegCloseKey(v2);
  LocalFree(*(HLOCAL *)this);
  LocalFree(*((HLOCAL *)this + 3));
}
