/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x140067E3C
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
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
    qword_140091F70 = (__int64)GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_140091F70 && (qword_140091F60 = (__int64)GetProcAddress(hLibModule, "DestroySplashWindows")) != 0 )
    {
      ((void (__fastcall *)(HDESK))qword_140091F70)(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
