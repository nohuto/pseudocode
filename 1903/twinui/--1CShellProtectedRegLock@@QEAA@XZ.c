/*
 * XREFs of ??1CShellProtectedRegLock@@QEAA@XZ @ 0x18011C594
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18011DF64 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803FFDEC (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellProtectedRegLock::~CShellProtectedRegLock(CShellProtectedRegLock *this)
{
  HKEY__ *hkeySecurity; // rcx

  hkeySecurity = this->_hkeySecurity;
  if ( hkeySecurity )
    RegCloseKey(hkeySecurity);
  LocalFree(this->_pToken);
  LocalFree(this->_psd);
}
