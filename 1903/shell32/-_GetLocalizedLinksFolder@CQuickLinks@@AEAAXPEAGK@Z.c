/*
 * XREFs of ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x18050EB44
 * Callers:
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x18050E8F8 (-_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z.c)
 *     ?_GetTitleW@CQuickLinks@@EEAAJPEAGK@Z @ 0x18050EBE0 (-_GetTitleW@CQuickLinks@@EEAAJPEAGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800978F4 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

void __fastcall CQuickLinks::_GetLocalizedLinksFolder(CQuickLinks *this, unsigned __int16 *a2, unsigned int a3)
{
  if ( SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Internet Explorer\\Toolbar",
         L"LinksFolderName",
         2u,
         a2,
         a3) < 0
    && SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion",
         L"LinkFolderName",
         2u,
         a2,
         a3) < 0 )
  {
    LoadStringW(g_hinst, 0x3061u, a2, a3);
  }
}
