/*
 * XREFs of ?_DoMyDocsPerUserInit@@YAXXZ @ 0x180231E60
 * Callers:
 *     DllInstall @ 0x180232410 (DllInstall.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
