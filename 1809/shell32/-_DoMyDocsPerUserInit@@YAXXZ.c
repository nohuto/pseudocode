/*
 * XREFs of ?_DoMyDocsPerUserInit@@YAXXZ @ 0x18022CF60
 * Callers:
 *     DllInstall @ 0x18022D510 (DllInstall.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void _DoMyDocsPerUserInit(void)
{
  HMODULE LibraryW; // rax
  HMODULE v1; // rbx
  void (*ProcAddress)(void); // rax

  LibraryW = LoadLibraryW(L"mydocs.dll");
  v1 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = (void (*)(void))GetProcAddress(LibraryW, "PerUserInit");
    if ( ProcAddress )
      ProcAddress();
    FreeLibrary(v1);
  }
}
