/*
 * XREFs of ??0CDesktopIconPropSheetPage@@QAE@XZ @ 0x69C82912
 * Callers:
 *     ?_InitIconDialog@CBackPropSheetPage@@AAEJPAUHWND__@@@Z @ 0x69C94120 (-_InitIconDialog@CBackPropSheetPage@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

CDesktopIconPropSheetPage *__thiscall CDesktopIconPropSheetPage::CDesktopIconPropSheetPage(
        CDesktopIconPropSheetPage *this)
{
  CDesktopIconPropSheetPage *result; // eax

  *((_DWORD *)this + 1336) = -1;
  *((_DWORD *)this + 1313) = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 1314) = 0;
  *((_DWORD *)this + 1315) = 0;
  *((_DWORD *)this + 1335) = 0;
  result = this;
  *(_DWORD *)this = &CDesktopIconPropSheetPage::`vftable';
  *((_DWORD *)this + 1338) = 1;
  return result;
}
