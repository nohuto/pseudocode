/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x140091DA8
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

void __fastcall SetupCreateSplashScreen(HDESK a1)
{
  HMODULE Library; // rax

  Library = LoadLibraryExW(L"oobe\\WinLGDep.dll", 0LL, 0);
  hLibModule = Library;
  if ( Library )
  {
    qword_1400C26A8 = (__int64)GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_1400C26A8 && (qword_1400C2698 = GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      ((void (__fastcall *)(HDESK))qword_1400C26A8)(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
