/*
 * XREFs of sub_180258BE8 @ 0x180258BE8
 * Callers:
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int sub_180258BE8()
{
  HMODULE LibraryW; // rax
  HMODULE v1; // rbx
  void (__stdcall *PerUserInit)(); // rax

  LibraryW = LoadLibraryW(L"mydocs.dll");
  v1 = LibraryW;
  if ( LibraryW )
  {
    PerUserInit = (void (__stdcall *)())GetProcAddress(LibraryW, "PerUserInit");
    if ( PerUserInit )
      PerUserInit();
    LODWORD(LibraryW) = FreeLibrary(v1);
  }
  return (int)LibraryW;
}
