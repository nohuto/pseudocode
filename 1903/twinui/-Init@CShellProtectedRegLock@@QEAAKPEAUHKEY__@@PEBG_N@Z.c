/*
 * XREFs of ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x18011D1D8
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18011DF64 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803FFDEC (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800647E0 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

LSTATUS __fastcall CShellProtectedRegLock::Init(
        CShellProtectedRegLock *this,
        HKEY hkey,
        const wchar_t *a3,
        bool pszSubKey)
{
  if ( SHQueryToken<_TOKEN_USER>((_TOKEN_USER *)this, (int)hkey, (unsigned int)a3, &this->_pToken) >= 0 )
    return RegCreateKeyExW(hkey, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, &this->_hkeySecurity, 0LL);
  else
    return 8;
}
