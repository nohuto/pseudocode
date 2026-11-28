/*
 * XREFs of ?_DoMyDocsPerUserInit@@YAXXZ @ 0x1801E32AC
 * Callers:
 *     DllInstall @ 0x1801E36F0 (DllInstall.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
