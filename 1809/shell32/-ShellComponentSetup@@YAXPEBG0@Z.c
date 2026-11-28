/*
 * XREFs of ?ShellComponentSetup@@YAXPEBG0@Z @ 0x18024F7AC
 * Callers:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180095D84 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellComponentSetup(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rax

  Library = LoadLibraryExW(a1, 0LL, 0x800u);
  v4 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "DllInstall");
    if ( ProcAddress )
      ((void (__fastcall *)(__int64, const unsigned __int16 *))ProcAddress)(1LL, a2);
    FreeLibrary(v4);
  }
}
