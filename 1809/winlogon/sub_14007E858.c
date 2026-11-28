/*
 * XREFs of sub_14007E858 @ 0x14007E858
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_14007E858(__int64 a1)
{
  HMODULE Library; // rax

  Library = LoadLibraryExW(L"oobe\\WinLGDep.dll", 0LL, 0);
  hLibModule = Library;
  if ( Library )
  {
    CreateSplashWindows = (__int64)GetProcAddress(Library, "CreateSplashWindows");
    if ( CreateSplashWindows && (DestroySplashWindows = GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      LODWORD(Library) = ((__int64 (__fastcall *)(__int64))CreateSplashWindows)(a1);
    }
    else
    {
      LODWORD(Library) = FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
  return (int)Library;
}
