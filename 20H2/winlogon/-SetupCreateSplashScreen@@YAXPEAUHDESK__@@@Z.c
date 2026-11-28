/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x1400945A0
 * Callers:
 *     WinMain @ 0x14000FBC0 (WinMain.c)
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
    qword_1400C88C8 = (__int64)GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_1400C88C8 && (qword_1400C88B8 = GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      ((void (__fastcall *)(HDESK))qword_1400C88C8)(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
